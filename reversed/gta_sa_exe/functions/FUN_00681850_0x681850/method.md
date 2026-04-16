# Function: `FUN_00681850`

| Property | Value |
| -------- | ----- |
| **Address** | `0x681850` |
| **Signature** | `undefined FUN_00681850(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x681850\n0x681854"]
    BB1["Block 1\n0x681856\n0x68185b"]
    BB2["Block 2\n0x68185d\n0x681861"]
    BB3["Block 3\n0x681863\n0x68186e"]
    BB4["Block 4\n0x681870\n0x681873"]
    BB5["Block 5\n0x681878\n0x68187c"]
    BB6["Block 6\n0x68187e\n0x681882"]
    BB7["Block 7\n0x681884\n0x68188e"]
    BB8["Block 8\n0x681890\n0x681892"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x681850 | 0x681854 | 0 | 1 |
| 1 | 0x681856 | 0x68185b | 2 | 2 |
| 2 | 0x68185d | 0x681861 | 1 | 1 |
| 3 | 0x681863 | 0x68186e | 2 | 2 |
| 4 | 0x681870 | 0x681873 | 1 | 1 |
| 5 | 0x681878 | 0x68187c | 2 | 2 |
| 6 | 0x68187e | 0x681882 | 1 | 1 |
| 7 | 0x681884 | 0x68188e | 2 | 2 |
| 8 | 0x681890 | 0x681892 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 6 |
| `in_ECX` | local | 1 |
| `piVar3` | local | 3 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00681850["FUN_00681850"]
    FUN_00601da0_caller["FUN_00601da0"]
    FUN_00601da0_caller --> FUN_00681850
    None_callee[""]
    FUN_00681850 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00681850 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00601da0` | `—` | `0x601da0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x681861` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x681882` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x601da7` | FUN_00601da0 | — | UNCONDITIONAL_CALL | Yes | Yes |
