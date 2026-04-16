# Function: `thunk_FUN_0156c970`

| Property | Value |
| -------- | ----- |
| **Address** | `0x408c70` |
| **Signature** | `undefined thunk_FUN_0156c970(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156c970` @ `0x156c970` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x408c70\n0x156c995"]
    BB1["Block 1\n0x156c997\n0x156c99e"]
    BB2["Block 2\n0x156c9a1\n0x156c9a3"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x408c70 | 0x156c995 | 0 | 2 |
| 1 | 0x156c997 | 0x156c99e | 1 | 1 |
| 2 | 0x156c9a1 | 0x156c9a3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `sVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x4c74d0, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156c970["thunk_FUN_0156c970"]
    FUN_00447e40_caller["FUN_00447e40"]
    FUN_00447e40_caller --> thunk_FUN_0156c970
    FUN_0049b3c0_caller["FUN_0049b3c0"]
    FUN_0049b3c0_caller --> thunk_FUN_0156c970
    FUN_004087e0_callee["FUN_004087e0"]
    thunk_FUN_0156c970 -->|"call"| FUN_004087e0_callee
    FUN_004c74d0_callee["FUN_004c74d0"]
    thunk_FUN_0156c970 -->|"call"| FUN_004c74d0_callee
    FUN_004087e0_callee["FUN_004087e0"]
    thunk_FUN_0156c970 -->|"call"| FUN_004087e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00447e40` | `—` | `0x447e40` |
| `FUN_0049b3c0` | `—` | `0x49b3c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x156c97c` | No | No |  |
| `FUN_004c74d0` | `—` | `0x4c74d0` | `0x156c98a` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x156c999` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x447e83` | FUN_00447e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b409` | FUN_0049b3c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498645` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156c970` | FUN_0156c970 | thunk_FUN_0156c970 | — | UNCONDITIONAL_JUMP | No | Yes |
