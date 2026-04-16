# Function: `FUN_004a1280`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a1280` |
| **Signature** | `undefined FUN_004a1280(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4a1280\n0x4a1289"]
    BB1["Block 1\n0x4a1289\n0x4a1289"]
    BB2["Block 2\n0x4a12c1\n0x4a12c3"]
    BB3["Block 3\n0x4a1291\n0x4a1297"]
    BB4["Block 4\n0x4a1299\n0x4a12b1"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a1280 | 0x4a1289 | 0 | 1 |
| 1 | 0x4a1289 | 0x4a1289 | 2 | 2 |
| 2 | 0x4a12c1 | 0x4a12c3 | 1 | 0 |
| 3 | 0x4a1291 | 0x4a1297 | 1 | 2 |
| 4 | 0x4a1299 | 0x4a12b1 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pvVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a8e30, 8) |
| call_arg | callee: (ram, 0x4aa3f0, 8) |
| call_arg | callee: (ram, 0x49ea70, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004a1280["FUN_004a1280"]
    FUN_00533bf0_caller["FUN_00533bf0"]
    FUN_00533bf0_caller --> FUN_004a1280
    FUN_004a8e30_callee["FUN_004a8e30"]
    FUN_004a1280 -->|"call"| FUN_004a8e30_callee
    FUN_004aa3f0_callee["FUN_004aa3f0"]
    FUN_004a1280 -->|"call"| FUN_004aa3f0_callee
    thunk_FUN_004a8dc0_callee["thunk_FUN_004a8dc0"]
    FUN_004a1280 -->|"call"| thunk_FUN_004a8dc0_callee
    _free_callee["_free"]
    FUN_004a1280 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00533bf0` | `—` | `0x533bf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004a8e30` | `—` | `0x4a8e30` | `0x4a129c` | No | No |  |
| `FUN_004aa3f0` | `—` | `0x4aa3f0` | `0x4a12a4` | No | No |  |
| `thunk_FUN_004a8dc0` | `—` | `0x49ea70` | `0x4a12ab` | No | Yes | FUN_004a8dc0 |
| `_free` | `—` | `0x8214bd` | `0x4a12b1` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x533c5a` | FUN_00533bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
