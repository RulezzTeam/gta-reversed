# Function: `FUN_00cbfce0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbfce0` |
| **Signature** | `undefined FUN_00cbfce0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0xcbfce0\n0xcbfd3d"]
    BB1["Block 1\n0xcbfd3f\n0xcbfd50"]
    BB2["Block 2\n0xcbfd52\n0xcbfd7b"]
    BB3["Block 3\n0xcbfd7e\n0xcbfd95"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcbfce0 | 0xcbfd3d | 0 | 2 |
| 1 | 0xcbfd3f | 0xcbfd50 | 1 | 2 |
| 2 | 0xcbfd52 | 0xcbfd7b | 1 | 1 |
| 3 | 0xcbfd7e | 0xcbfd95 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 8 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 8 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `uStack_8` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | undefined4 |
| parameter | param_6 | undefined4 |
| parameter | param_7 | undefined4 |
| parameter | param_1 | wchar_t * |
| parameter | param_2 | int |
| parameter | param_3 | undefined4 |
| parameter | param_4 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1301354, 4) |
| call_arg | callee: (ram, 0x155764e, 4) |
| call_arg | callee: (ram, 0x115b6ab, 8) |
| call_arg | callee: (ram, 0xcbf050, 8) |
| call_arg | callee: (ram, 0xcbf2e0, 8) |
| call_arg | callee: (ram, 0x1557656, 4) |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00cbfce0["FUN_00cbfce0"]
    None_callee[""]
    FUN_00cbfce0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00cbfce0 --->|"indirect"| None_callee
    _wcstombs_callee["_wcstombs"]
    FUN_00cbfce0 -->|"call"| _wcstombs_callee
    FUN_00cbf050_callee["FUN_00cbf050"]
    FUN_00cbfce0 -->|"call"| FUN_00cbf050_callee
    FUN_00cbf2e0_callee["FUN_00cbf2e0"]
    FUN_00cbfce0 -->|"call"| FUN_00cbf2e0_callee
    None_callee[""]
    FUN_00cbfce0 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x1301354, 4)` | `—` | `(ram, 0x1301354, 4)` | `0xcbfd09` | Yes | No |  |
| `(ram, 0x155764e, 4)` | `—` | `(ram, 0x155764e, 4)` | `0xcbfd15` | Yes | No |  |
| `_wcstombs` | `—` | `0x115b6ab` | `0xcbfd2e` | No | No |  |
| `FUN_00cbf050` | `—` | `0xcbf050` | `0xcbfd46` | No | No |  |
| `FUN_00cbf2e0` | `—` | `0xcbf2e0` | `0xcbfd76` | No | No |  |
| `(ram, 0x1557656, 4)` | `—` | `(ram, 0x1557656, 4)` | `0xcbfd82` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcbe6b4` | FUN_00cbe630 | — | DATA | No | Yes |
