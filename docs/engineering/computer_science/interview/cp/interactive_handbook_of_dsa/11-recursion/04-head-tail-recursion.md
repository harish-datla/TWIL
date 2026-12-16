# Head and Tail Recursion

Head and tail describe where the recursive call appears relative to the remaining work.

## Head recursion

In head recursion, the call happens before the main work:

    visit(node.next)
    process(node)

The recursive calls reach the end first, then work occurs while returning. This is useful when output should be produced in reverse traversal order.

## Tail recursion

In tail recursion, the recursive call is the final operation:

    loop(i + 1, updatedState)

No work remains after the call returns. Some language implementations optimize tail calls, but many do not; do not assume tail recursion removes stack usage unless the language guarantees it.

## Transforming the work

A computation with work after the recursive call can sometimes carry that work in an accumulator parameter, making the call tail-recursive. This can change readability and does not automatically change runtime or memory in every language.
