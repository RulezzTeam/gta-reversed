# Function: `FUN_007831f3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7831f3` |
| **Signature** | `undefined FUN_007831f3(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x7831f3\n0x783226"]
    BB1["Block 1\n0x783227\n0x783227"]
    BB2["Block 2\n0x783229\n0x783229"]
    BB3["Block 3\n0x78322b\n0x783230"]
    BB4["Block 4\n0x783232\n0x783235"]
    BB5["Block 5\n0x783238\n0x78323c"]
    BB6["Block 6\n0x78323e\n0x783243"]
    BB7["Block 7\n0x783245\n0x78324b"]
    BB8["Block 8\n0x78324e\n0x783253"]
    BB9["Block 9\n0x783227\n0x783227"]
    BB0 -->|"fallthrough"| BB9
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB9
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB9 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7831f3 | 0x783226 | 0 | 1 |
| 1 | 0x783227 | 0x783227 | 2 | 2 |
| 2 | 0x783229 | 0x783229 | 1 | 2 |
| 3 | 0x78322b | 0x783230 | 1 | 2 |
| 4 | 0x783232 | 0x783235 | 1 | 1 |
| 5 | 0x783238 | 0x78323c | 3 | 2 |
| 6 | 0x78323e | 0x783243 | 1 | 2 |
| 7 | 0x783245 | 0x78324b | 1 | 1 |
| 8 | 0x78324e | 0x783253 | 3 | 0 |
| 9 | 0x783227 | 0x783227 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar4` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 4 |
| `piVar2` | local | 1 |
| `puVar5` | local | 3 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x16b00, 4) |
| global_write | addr: (unique, 0x16b00, 4) |
| global_write | addr: (unique, 0x16b00, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x781f55, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007831f3["FUN_007831f3"]
    FUN_00798d2f_caller["FUN_00798d2f"]
    FUN_00798d2f_caller --> FUN_007831f3
    None_callee[""]
    FUN_007831f3 --->|"indirect"| None_callee
    FUN_00781f55_callee["FUN_00781f55"]
    FUN_007831f3 -->|"call"| FUN_00781f55_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00798d2f` | `—` | `0x798d2f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x783235` | Yes | No |  |
| `FUN_00781f55` | `—` | `0x781f55` | `0x783246` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x798e0f` | FUN_00798d2f | — | UNCONDITIONAL_CALL | Yes | Yes |
