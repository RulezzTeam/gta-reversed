# Function: `thunk_FUN_0156ff00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x411a80` |
| **Signature** | `undefined thunk_FUN_0156ff00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156ff00` @ `0x156ff00` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x411a80\n0x156ff60"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x411a80 | 0x156ff60 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puStack_8` | local | 5 |
| `pvStack_10` | local | 4 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 5 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59be30, 8) |
| call_arg | callee: (ram, 0x59bbc0, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156ff00["thunk_FUN_0156ff00"]
    FUN_005df910_caller["FUN_005df910"]
    FUN_005df910_caller --> thunk_FUN_0156ff00
    FUN_006bd090_caller["FUN_006bd090"]
    FUN_006bd090_caller --> thunk_FUN_0156ff00
    FUN_007223d0_caller["FUN_007223d0"]
    FUN_007223d0_caller --> thunk_FUN_0156ff00
    FUN_006b7156_caller["FUN_006b7156"]
    FUN_006b7156_caller --> thunk_FUN_0156ff00
    FUN_00546ff6_caller["FUN_00546ff6"]
    FUN_00546ff6_caller --> thunk_FUN_0156ff00
    FUN_0054d696_caller["FUN_0054d696"]
    FUN_0054d696_caller --> thunk_FUN_0156ff00
    FUN_005dfdf0_caller["FUN_005dfdf0"]
    FUN_005dfdf0_caller --> thunk_FUN_0156ff00
    FUN_004185c5_caller["FUN_004185c5"]
    FUN_004185c5_caller --> thunk_FUN_0156ff00
    FUN_006b7f90_caller["FUN_006b7f90"]
    FUN_006b7f90_caller --> thunk_FUN_0156ff00
    FUN_005442f0_caller["FUN_005442f0"]
    FUN_005442f0_caller --> thunk_FUN_0156ff00
    FUN_0065188d_caller["FUN_0065188d"]
    FUN_0065188d_caller --> thunk_FUN_0156ff00
    FUN_0068a8e0_caller["FUN_0068a8e0"]
    FUN_0068a8e0_caller --> thunk_FUN_0156ff00
    FUN_006c0810_caller["FUN_006c0810"]
    FUN_006c0810_caller --> thunk_FUN_0156ff00
    FUN_005fe0e0_caller["FUN_005fe0e0"]
    FUN_005fe0e0_caller --> thunk_FUN_0156ff00
    FUN_0059be30_callee["FUN_0059be30"]
    thunk_FUN_0156ff00 -->|"call"| FUN_0059be30_callee
    FUN_0059bbc0_callee["FUN_0059bbc0"]
    thunk_FUN_0156ff00 -->|"call"| FUN_0059bbc0_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    thunk_FUN_0156ff00 -->|"call"| FUN_0059acd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005df910` | `—` | `0x5df910` |
| `FUN_006bd090` | `—` | `0x6bd090` |
| `FUN_007223d0` | `—` | `0x7223d0` |
| `FUN_006b7156` | `—` | `0x6b7156` |
| `FUN_00546ff6` | `—` | `0x546ff6` |
| `FUN_0054d696` | `—` | `0x54d696` |
| `FUN_005dfdf0` | `—` | `0x5dfdf0` |
| `FUN_004185c5` | `—` | `0x4185c5` |
| `FUN_006b7f90` | `—` | `0x6b7f90` |
| `FUN_005442f0` | `—` | `0x5442f0` |
| `FUN_0065188d` | `—` | `0x65188d` |
| `FUN_0068a8e0` | `—` | `0x68a8e0` |
| `FUN_006c0810` | `—` | `0x6c0810` |
| `FUN_005fe0e0` | `—` | `0x5fe0e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059be30` | `—` | `0x59be30` | `0x156ff26` | No | No |  |
| `FUN_0059bbc0` | `—` | `0x59bbc0` | `0x156ff39` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x156ff4a` | No | No |  |

## Reference Graph

**Incoming:** 19 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x418697` | FUN_004185c5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x418710` | FUN_004185c5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dfb18` | FUN_005df910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dfc09` | FUN_005df910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dfc62` | FUN_005df910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b71cb` | FUN_006b7156 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e004e` | FUN_005dfdf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x651d9a` | FUN_0065188d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x544431` | FUN_005442f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bdabd` | FUN_006bd090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fe303` | FUN_005fe0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fe6e1` | FUN_005fe0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68a991` | FUN_0068a8e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c0f60` | FUN_006c0810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54d82b` | FUN_0054d696 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54717d` | FUN_00546ff6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b802e` | FUN_006b7f90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72257d` | FUN_007223d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1468330` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156ff00` | FUN_0156ff00 | thunk_FUN_0156ff00 | — | UNCONDITIONAL_JUMP | No | Yes |
