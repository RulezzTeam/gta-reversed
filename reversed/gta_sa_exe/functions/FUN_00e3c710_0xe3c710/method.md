# Function: `FUN_00e3c710`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3c710` |
| **Signature** | `undefined FUN_00e3c710(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0xe3c710\n0xe3c72d"]
    BB1["Block 1\n0xe3c736\n0xe3c74f"]
    BB2["Block 2\n0xe3c758\n0xe3c795"]
    BB3["Block 3\n0xe3c751\n0xe3c756"]
    BB4["Block 4\n0xe3c72f\n0xe3c734"]
    BB5["Block 5\n0xe3c797\n0xe3c79a"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xe3c710 | 0xe3c72d | 0 | 2 |
| 1 | 0xe3c736 | 0xe3c74f | 1 | 2 |
| 2 | 0xe3c758 | 0xe3c795 | 1 | 1 |
| 3 | 0xe3c751 | 0xe3c756 | 1 | 1 |
| 4 | 0xe3c72f | 0xe3c734 | 1 | 1 |
| 5 | 0xe3c797 | 0xe3c79a | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Src` | local | 1 |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | DLGTEMPLATE * |
| parameter | param_2 | CWnd * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x115c14d, 8) |
| call_arg | callee: (ram, 0x108b690, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0x115be08, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00e3c710["FUN_00e3c710"]
    None_callee[""]
    FUN_00e3c710 --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    FUN_00e3c710 -->|"call"| operator_new_callee
    CreateIndirect_callee["CreateIndirect"]
    FUN_00e3c710 -->|"call"| CreateIndirect_callee
    _memcpy_callee["_memcpy"]
    FUN_00e3c710 -->|"call"| _memcpy_callee
    _free_callee["_free"]
    FUN_00e3c710 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0xe3c721` | Yes | No |  |
| `operator_new` | `—` | `0x115c14d` | `0xe3c73a` | No | No |  |
| `CreateIndirect` | `CDialog` | `0x108b690` | `0xe3c76a` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0xe3c77b` | No | No |  |
| `_free` | `—` | `0x115be08` | `0xe3c78d` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1539c14` | — | — | DATA | No | Yes |
