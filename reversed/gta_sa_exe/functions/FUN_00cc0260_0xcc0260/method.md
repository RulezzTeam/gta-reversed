# Function: `FUN_00cc0260`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc0260` |
| **Signature** | `undefined FUN_00cc0260(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0xcc0260\n0xcc02a9"]
    BB1["Block 1\n0xcc02af\n0xcc02c0"]
    BB2["Block 2\n0xcc02c6\n0xcc02fd"]
    BB3["Block 3\n0xcc02ff\n0xcc0345"]
    BB4["Block 4\n0xcc034c\n0xcc0363"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc0260 | 0xcc02a9 | 0 | 2 |
| 1 | 0xcc02af | 0xcc02c0 | 1 | 2 |
| 2 | 0xcc02c6 | 0xcc02fd | 1 | 2 |
| 3 | 0xcc02ff | 0xcc0345 | 1 | 1 |
| 4 | 0xcc034c | 0xcc0363 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_8` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | wchar_t * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1301350, 4) |
| call_arg | callee: (ram, 0x155764e, 4) |
| call_arg | callee: (ram, 0x115b6ab, 8) |
| call_arg | callee: (ram, 0xcbf050, 8) |
| call_arg | callee: (ram, 0xcbf2e0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x1557656, 4) |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00cc0260["FUN_00cc0260"]
    None_callee[""]
    FUN_00cc0260 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00cc0260 --->|"indirect"| None_callee
    _wcstombs_callee["_wcstombs"]
    FUN_00cc0260 -->|"call"| _wcstombs_callee
    FUN_00cbf050_callee["FUN_00cbf050"]
    FUN_00cc0260 -->|"call"| FUN_00cbf050_callee
    FUN_00cbf2e0_callee["FUN_00cbf2e0"]
    FUN_00cc0260 -->|"call"| FUN_00cbf2e0_callee
    None_callee[""]
    FUN_00cc0260 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x1301350, 4)` | `—` | `(ram, 0x1301350, 4)` | `0xcc0275` | Yes | No |  |
| `(ram, 0x155764e, 4)` | `—` | `(ram, 0x155764e, 4)` | `0xcc0281` | Yes | No |  |
| `_wcstombs` | `—` | `0x115b6ab` | `0xcc029a` | No | No |  |
| `FUN_00cbf050` | `—` | `0xcbf050` | `0xcc02b6` | No | No |  |
| `FUN_00cbf2e0` | `—` | `0xcbf2e0` | `0xcc02f1` | No | No |  |
| `(ram, 0x1557656, 4)` | `—` | `(ram, 0x1557656, 4)` | `0xcc0350` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcbeb32` | FUN_00cbe630 | — | DATA | No | Yes |
