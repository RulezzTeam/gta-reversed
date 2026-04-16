# Function: `FUN_00692610`

| Property | Value |
| -------- | ----- |
| **Address** | `0x692610` |
| **Signature** | `undefined FUN_00692610(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x692610\n0x69261e"]
    BB1["Block 1\n0x692620\n0x692627"]
    BB2["Block 2\n0x692629\n0x692651"]
    BB3["Block 3\n0x692653\n0x692656"]
    BB4["Block 4\n0x692658\n0x69266a"]
    BB5["Block 5\n0x69266c\n0x692675"]
    BB6["Block 6\n0x69267b\n0x69267e"]
    BB7["Block 7\n0x692677\n0x69267a"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x692610 | 0x69261e | 0 | 2 |
| 1 | 0x692620 | 0x692627 | 1 | 2 |
| 2 | 0x692629 | 0x692651 | 2 | 2 |
| 3 | 0x692653 | 0x692656 | 1 | 2 |
| 4 | 0x692658 | 0x69266a | 1 | 2 |
| 5 | 0x69266c | 0x692675 | 1 | 2 |
| 6 | 0x69267b | 0x69267e | 4 | 0 |
| 7 | 0x692677 | 0x69267a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `param_1` | param | 1 |
| `piVar4` | local | 1 |
| `uVar1` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x5e6580, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00692610["FUN_00692610"]
    FUN_00687f30_caller["FUN_00687f30"]
    FUN_00687f30_caller --> FUN_00692610
    FUN_00687530_caller["FUN_00687530"]
    FUN_00687530_caller --> FUN_00692610
    FUN_00687c20_caller["FUN_00687c20"]
    FUN_00687c20_caller --> FUN_00692610
    FUN_006883d7_caller["FUN_006883d7"]
    FUN_006883d7_caller --> FUN_00692610
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_00692610 -->|"call"| FUN_005df8f0_callee
    FUN_005e6580_callee["FUN_005e6580"]
    FUN_00692610 -->|"call"| FUN_005e6580_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_00692610 -->|"call"| FUN_00743c60_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00687f30` | `—` | `0x687f30` |
| `FUN_00687530` | `—` | `0x687530` |
| `FUN_00687c20` | `—` | `0x687c20` |
| `FUN_006883d7` | `—` | `0x6883d7` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x692617` | No | No |  |
| `FUN_005e6580` | `—` | `0x5e6580` | `0x69263d` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x692644` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x688693` | FUN_006883d7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687999` | FUN_00687530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687f06` | FUN_00687c20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688035` | FUN_00687f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
