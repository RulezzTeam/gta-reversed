# Function: `FUN_01158920`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1158920` |
| **Signature** | `undefined FUN_01158920(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x1158920\n0x1158938"]
    BB1["Block 1\n0x1158940\n0x1158962"]
    BB2["Block 2\n0x1158964\n0x1158982"]
    BB3["Block 3\n0x11589c3\n0x11589cf"]
    BB4["Block 4\n0x1158984\n0x1158995"]
    BB5["Block 5\n0x11589bb\n0x11589c2"]
    BB6["Block 6\n0x1158997\n0x11589a1"]
    BB7["Block 7\n0x11589a9\n0x11589c2"]
    BB8["Block 8\n0x11589a3\n0x11589a7"]
    BB9["Block 9\n0x11589a9\n0x11589c2"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB1
    BB8 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1158920 | 0x1158938 | 0 | 1 |
| 1 | 0x1158940 | 0x1158962 | 2 | 2 |
| 2 | 0x1158964 | 0x1158982 | 1 | 2 |
| 3 | 0x11589c3 | 0x11589cf | 1 | 0 |
| 4 | 0x1158984 | 0x1158995 | 1 | 2 |
| 5 | 0x11589bb | 0x11589c2 | 1 | 0 |
| 6 | 0x1158997 | 0x11589a1 | 1 | 2 |
| 7 | 0x11589a9 | 0x11589c2 | 1 | 0 |
| 8 | 0x11589a3 | 0x11589a7 | 2 | 2 |
| 9 | 0x11589a9 | 0x11589c2 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_3c` | local | 8 |
| `iVar2` | local | 3 |
| `iVar3` | local | 4 |
| `iVar4` | local | 3 |
| `iVar5` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x155785a, 4) |
| call_arg | callee: (ram, 0x15576ee, 4) |
| call_arg | callee: (unique, 0x10000092, 4) |
| call_arg | callee: (ram, 0x1158670, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01158920["FUN_01158920"]
    FUN_01157eb0_caller["FUN_01157eb0"]
    FUN_01157eb0_caller --> FUN_01158920
    None_callee[""]
    FUN_01158920 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01158920 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01158920 --->|"indirect"| None_callee
    FUN_01158670_callee["FUN_01158670"]
    FUN_01158920 -->|"call"| FUN_01158670_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01157eb0` | `—` | `0x1157eb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x155785a, 4)` | `—` | `(ram, 0x155785a, 4)` | `0x115894b` | Yes | No |  |
| `(ram, 0x15576ee, 4)` | `—` | `(ram, 0x15576ee, 4)` | `0x1158959` | Yes | No |  |
| `(unique, 0x10000092, 4)` | `—` | `(unique, 0x10000092, 4)` | `0x115897d` | Yes | No |  |
| `FUN_01158670` | `—` | `0x1158670` | `0x115898b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1157ee9` | FUN_01157eb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
