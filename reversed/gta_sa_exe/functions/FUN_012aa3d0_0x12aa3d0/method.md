# Function: `FUN_012aa3d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12aa3d0` |
| **Signature** | `undefined FUN_012aa3d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x12aa3d0\n0x12aa3e9"]
    BB1["Block 1\n0x12aa3f4\n0x12aa3ff"]
    BB2["Block 2\n0x12aa45c\n0x12aa461"]
    BB3["Block 3\n0x12aa401\n0x12aa416"]
    BB4["Block 4\n0x12aa418\n0x12aa446"]
    BB5["Block 5\n0x12aa448\n0x12aa44c"]
    BB6["Block 6\n0x12aa44e\n0x12aa454"]
    BB7["Block 7\n0x12aa456\n0x12aa461"]
    BB8["Block 8\n0x12aa3eb\n0x12aa45a"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB8 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12aa3d0 | 0x12aa3e9 | 0 | 1 |
| 1 | 0x12aa3f4 | 0x12aa3ff | 2 | 2 |
| 2 | 0x12aa45c | 0x12aa461 | 1 | 0 |
| 3 | 0x12aa401 | 0x12aa416 | 1 | 2 |
| 4 | 0x12aa418 | 0x12aa446 | 1 | 2 |
| 5 | 0x12aa448 | 0x12aa44c | 1 | 2 |
| 6 | 0x12aa44e | 0x12aa454 | 1 | 1 |
| 7 | 0x12aa456 | 0x12aa461 | 2 | 0 |
| 8 | 0x12aa3eb | 0x12aa45a | 2 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Buf2` | local | 1 |
| `_Size` | local | 2 |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uStack_c` | local | 3 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | uint * |
| parameter | param_2 | int |
| parameter | param_1 | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a7670, 8) |
| call_arg | callee: (ram, 0x12aa520, 8) |
| call_arg | callee: (ram, 0x12aa520, 8) |
| call_arg | callee: (ram, 0x12aa520, 8) |
| call_arg | callee: (ram, 0x115c5b0, 8) |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012aa3d0["FUN_012aa3d0"]
    FUN_012aa470_caller["FUN_012aa470"]
    FUN_012aa470_caller --> FUN_012aa3d0
    FUN_012a7670_callee["FUN_012a7670"]
    FUN_012aa3d0 -->|"call"| FUN_012a7670_callee
    FUN_012aa520_callee["FUN_012aa520"]
    FUN_012aa3d0 -->|"call"| FUN_012aa520_callee
    FUN_012aa520_callee["FUN_012aa520"]
    FUN_012aa3d0 -->|"call"| FUN_012aa520_callee
    FUN_012aa520_callee["FUN_012aa520"]
    FUN_012aa3d0 -->|"call"| FUN_012aa520_callee
    _memcmp_callee["_memcmp"]
    FUN_012aa3d0 -->|"call"| _memcmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012aa470` | `—` | `0x12aa470` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a7670` | `—` | `0x12a7670` | `0x12aa3f7` | No | No |  |
| `FUN_012aa520` | `—` | `0x12aa520` | `0x12aa408` | No | No |  |
| `FUN_012aa520` | `—` | `0x12aa520` | `0x12aa41f` | No | No |  |
| `FUN_012aa520` | `—` | `0x12aa520` | `0x12aa432` | No | No |  |
| `_memcmp` | `—` | `0x115c5b0` | `0x12aa43c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12aa48e` | FUN_012aa470 | — | UNCONDITIONAL_CALL | Yes | Yes |
