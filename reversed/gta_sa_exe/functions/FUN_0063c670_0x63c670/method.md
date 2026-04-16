# Function: `FUN_0063c670`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63c670` |
| **Signature** | `undefined FUN_0063c670(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x63c670\n0x63c692"]
    BB1["Block 1\n0x63c698\n0x63c6a6"]
    BB2["Block 2\n0x63c6a8\n0x63c6b0"]
    BB3["Block 3\n0x63c6b2\n0x63c706"]
    BB4["Block 4\n0x63c70b\n0x63c718"]
    BB5["Block 5\n0x63c71a\n0x63c725"]
    BB6["Block 6\n0x63c72a\n0x63c73c"]
    BB7["Block 7\n0x63c73f\n0x63c763"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63c670 | 0x63c692 | 0 | 2 |
| 1 | 0x63c698 | 0x63c6a6 | 1 | 2 |
| 2 | 0x63c6a8 | 0x63c6b0 | 1 | 2 |
| 3 | 0x63c6b2 | 0x63c706 | 1 | 1 |
| 4 | 0x63c70b | 0x63c718 | 3 | 2 |
| 5 | 0x63c71a | 0x63c725 | 1 | 1 |
| 6 | 0x63c72a | 0x63c73c | 2 | 0 |
| 7 | 0x63c73f | 0x63c763 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 8 |
| `pvStack_10` | local | 1 |
| `pvStack_c` | local | 8 |
| `uStack_4` | local | 10 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x64f110, 8) |
| call_arg | callee: (ram, 0x6478b0, 8) |
| call_arg | callee: (ram, 0x647d10, 8) |
| call_arg | callee: (ram, 0x647950, 8) |
| call_arg | callee: (ram, 0x6181a0, 8) |
| call_arg | callee: (ram, 0x618280, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0063c670["FUN_0063c670"]
    FUN_0064f110_callee["FUN_0064f110"]
    FUN_0063c670 -->|"call"| FUN_0064f110_callee
    FUN_006478b0_callee["FUN_006478b0"]
    FUN_0063c670 -->|"call"| FUN_006478b0_callee
    FUN_00647d10_callee["FUN_00647d10"]
    FUN_0063c670 -->|"call"| FUN_00647d10_callee
    FUN_00647950_callee["FUN_00647950"]
    FUN_0063c670 -->|"call"| FUN_00647950_callee
    FUN_006181a0_callee["FUN_006181a0"]
    FUN_0063c670 -->|"call"| FUN_006181a0_callee
    FUN_00618280_callee["FUN_00618280"]
    FUN_0063c670 -->|"call"| FUN_00618280_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0064f110` | `—` | `0x64f110` | `0x63c6b4` | No | No |  |
| `FUN_006478b0` | `—` | `0x6478b0` | `0x63c6c7` | No | No |  |
| `FUN_00647d10` | `—` | `0x647d10` | `0x63c6f5` | No | No |  |
| `FUN_00647950` | `—` | `0x647950` | `0x63c706` | No | No |  |
| `FUN_006181a0` | `—` | `0x6181a0` | `0x63c711` | No | No |  |
| `FUN_00618280` | `—` | `0x618280` | `0x63c725` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x859e68` | — | — | DATA | No | Yes |
| `0x86e91c` | — | — | DATA | No | Yes |
| `0x63d754` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_0063c670 | — | READ | Yes | Yes |
