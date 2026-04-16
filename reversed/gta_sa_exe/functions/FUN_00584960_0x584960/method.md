# Function: `FUN_00584960`

| Property | Value |
| -------- | ----- |
| **Address** | `0x584960` |
| **Signature** | `undefined FUN_00584960(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x584960\n0x58496f"]
    BB1["Block 1\n0x584994\n0x5849a4"]
    BB2["Block 2\n0x5849aa\n0x5849af"]
    BB3["Block 3\n0x584971\n0x584981"]
    BB4["Block 4\n0x5849b6\n0x584a57"]
    BB5["Block 5\n0x584983\n0x58498f"]
    BB6["Block 6\n0x584a5a\n0x584a78"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x584960 | 0x58496f | 0 | 2 |
| 1 | 0x584994 | 0x5849a4 | 1 | 2 |
| 2 | 0x5849aa | 0x5849af | 1 | 1 |
| 3 | 0x584971 | 0x584981 | 1 | 2 |
| 4 | 0x5849b6 | 0x584a57 | 2 | 1 |
| 5 | 0x584983 | 0x58498f | 1 | 1 |
| 6 | 0x584a5a | 0x584a78 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_ST0` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar1` | local | 1 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e450, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (ram, 0x584850, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00584960["FUN_00584960"]
    FUN_00588050_caller["FUN_00588050"]
    FUN_00588050_caller --> FUN_00584960
    FUN_0056e450_callee["FUN_0056e450"]
    FUN_00584960 -->|"call"| FUN_0056e450_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_00584960 -->|"call"| FUN_007170c0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00584960 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00584960 -->|"call"| FUN_00821b40_callee
    None_callee[""]
    FUN_00584960 -->|"call"| None_callee
    None_callee[""]
    FUN_00584960 -->|"call"| None_callee
    FUN_00584850_callee["FUN_00584850"]
    FUN_00584960 -->|"call"| FUN_00584850_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00588050` | `—` | `0x588050` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e450` | `—` | `0x56e450` | `0x5849b8` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x5849e2` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x584a06` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x584a1e` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x584a25` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x584a3e` | No | No |  |
| `FUN_00584850` | `—` | `0x584850` | `0x584a52` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x588511` | FUN_00588050 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8d0930` | — | FUN_00584960 | — | READ | Yes | Yes |
