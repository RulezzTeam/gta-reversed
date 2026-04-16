# Function: `thunk_FUN_00401527`

| Property | Value |
| -------- | ----- |
| **Address** | `0x454ae0` |
| **Signature** | `undefined thunk_FUN_00401527(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00401527` @ `0x401527` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x454ae2\n0x454ae2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x454ae2 | 0x454ae2 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401527, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00401527["thunk_FUN_00401527"]
    FUN_00455720_caller["FUN_00455720"]
    FUN_00455720_caller --> thunk_FUN_00401527
    FUN_00454d20_caller["FUN_00454d20"]
    FUN_00454d20_caller --> thunk_FUN_00401527
    FUN_0156db40_caller["FUN_0156db40"]
    FUN_0156db40_caller --> thunk_FUN_00401527
    FUN_00457410_caller["FUN_00457410"]
    FUN_00457410_caller --> thunk_FUN_00401527
    FUN_00401527_callee["FUN_00401527"]
    thunk_FUN_00401527 -->|"call"| FUN_00401527_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00455720` | `—` | `0x455720` |
| `FUN_00454d20` | `—` | `0x454d20` |
| `FUN_0156db40` | `—` | `0x156db40` |
| `FUN_00457410` | `—` | `0x457410` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401527` | `—` | `0x401527` | `0x454ae2` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x454e59` | FUN_00454d20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45592d` | FUN_00455720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x455ac0` | FUN_00455720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156db4c` | FUN_0156db40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457dbb` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457a29` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
