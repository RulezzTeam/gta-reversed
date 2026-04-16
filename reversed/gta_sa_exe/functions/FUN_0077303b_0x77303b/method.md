# Function: `FUN_0077303b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x77303b` |
| **Signature** | `undefined FUN_0077303b(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x77303b\n0x773043"]
    BB1["Block 1\n0x773045\n0x773049"]
    BB2["Block 2\n0x77304b\n0x773050"]
    BB3["Block 3\n0x773052\n0x773056"]
    BB4["Block 4\n0x773058\n0x77305b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x77303b | 0x773043 | 0 | 2 |
| 1 | 0x773045 | 0x773049 | 1 | 1 |
| 2 | 0x77304b | 0x773050 | 2 | 2 |
| 3 | 0x773052 | 0x773056 | 1 | 1 |
| 4 | 0x773058 | 0x77305b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0077303b["FUN_0077303b"]
    FUN_007654b8_caller["FUN_007654b8"]
    FUN_007654b8_caller --> FUN_0077303b
    FUN_0076534d_caller["FUN_0076534d"]
    FUN_0076534d_caller --> FUN_0077303b
    FUN_00765629_caller["FUN_00765629"]
    FUN_00765629_caller --> FUN_0077303b
    FUN_00765402_caller["FUN_00765402"]
    FUN_00765402_caller --> FUN_0077303b
    FUN_00765570_caller["FUN_00765570"]
    FUN_00765570_caller --> FUN_0077303b
    None_callee[""]
    FUN_0077303b --->|"indirect"| None_callee
    None_callee[""]
    FUN_0077303b --->|"indirect"| None_callee
    _free_callee["_free"]
    FUN_0077303b -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007654b8` | `—` | `0x7654b8` |
| `FUN_0076534d` | `—` | `0x76534d` |
| `FUN_00765629` | `—` | `0x765629` |
| `FUN_00765402` | `—` | `0x765402` |
| `FUN_00765570` | `—` | `0x765570` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x773049` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x773056` | Yes | No |  |
| `_free` | `—` | `0x8214bd` | `0x77305b` | No | Yes | _free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7653be` | FUN_0076534d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x765474` | FUN_00765402 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76552c` | FUN_007654b8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7655e5` | FUN_00765570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76569c` | FUN_00765629 | — | UNCONDITIONAL_CALL | Yes | Yes |
