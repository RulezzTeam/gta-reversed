# Function: `FUN_00cc1020`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc1020` |
| **Signature** | `undefined FUN_00cc1020(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0xcc1020\n0xcc1035"]
    BB1["Block 1\n0xcc1037\n0xcc1040"]
    BB2["Block 2\n0xcc1043\n0xcc1049"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc1020 | 0xcc1035 | 0 | 2 |
| 1 | 0xcc1037 | 0xcc1040 | 1 | 1 |
| 2 | 0xcc1043 | 0xcc1049 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xcc1050, 8) |
| call_arg | callee: (ram, 0x115be08, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00cc1020["FUN_00cc1020"]
    FID_conflict__logic_error_callee["FID_conflict:~logic_error"]
    FUN_00cc1020 -->|"call"| FID_conflict__logic_error_callee
    _free_callee["_free"]
    FUN_00cc1020 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FID_conflict:~logic_error` | `—` | `0xcc1050` | `0xcc102a` | No | No |  |
| `_free` | `—` | `0x115be08` | `0xcc103b` | No | Yes | _free |
