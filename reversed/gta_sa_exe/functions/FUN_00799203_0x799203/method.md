# Function: `FUN_00799203`

| Property | Value |
| -------- | ----- |
| **Address** | `0x799203` |
| **Signature** | `undefined FUN_00799203(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x799203\n0x799217"]
    BB1["Block 1\n0x799230\n0x79923c"]
    BB2["Block 2\n0x79924b\n0x79924b"]
    BB3["Block 3\n0x79923e\n0x799249"]
    BB4["Block 4\n0x79924d\n0x79924f"]
    BB5["Block 5\n0x799255\n0x79925b"]
    BB6["Block 6\n0x79925b\n0x79925b"]
    BB7["Block 7\n0x79925d\n0x799263"]
    BB8["Block 8\n0x799265\n0x79926a"]
    BB9["Block 9\n0x79926c\n0x799278"]
    BB10["Block 10\n0x799219\n0x79922e"]
    BB11["Block 11\n0x799251\n0x799278"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB10
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB6
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x799203 | 0x799217 | 0 | 2 |
| 1 | 0x799230 | 0x79923c | 1 | 2 |
| 2 | 0x79924b | 0x79924b | 1 | 1 |
| 3 | 0x79923e | 0x799249 | 1 | 1 |
| 4 | 0x79924d | 0x79924f | 2 | 2 |
| 5 | 0x799255 | 0x79925b | 1 | 1 |
| 6 | 0x79925b | 0x79925b | 2 | 2 |
| 7 | 0x79925d | 0x799263 | 1 | 2 |
| 8 | 0x799265 | 0x79926a | 1 | 1 |
| 9 | 0x79926c | 0x799278 | 2 | 0 |
| 10 | 0x799219 | 0x79922e | 1 | 1 |
| 11 | 0x799251 | 0x799278 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `iVar3` | local | 4 |
| `param_1` | param | 7 |
| `param_2` | param | 5 |
| `piVar1` | local | 3 |
| `pvVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x798e60, 8) |
| call_arg | callee: (ram, 0x7921dc, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x782751, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000069, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00799203["FUN_00799203"]
    FUN_0079aa6f_caller["FUN_0079aa6f"]
    FUN_0079aa6f_caller --> FUN_00799203
    FUN_00798e60_callee["FUN_00798e60"]
    FUN_00799203 -->|"call"| FUN_00798e60_callee
    FUN_007921dc_callee["FUN_007921dc"]
    FUN_00799203 -->|"call"| FUN_007921dc_callee
    operator_new_callee["operator_new"]
    FUN_00799203 -->|"call"| operator_new_callee
    FUN_00782751_callee["FUN_00782751"]
    FUN_00799203 -->|"call"| FUN_00782751_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0079aa6f` | `—` | `0x79aa6f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00798e60` | `—` | `0x798e60` | `0x799210` | No | No |  |
| `FUN_007921dc` | `—` | `0x7921dc` | `0x799226` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x799232` | No | No |  |
| `FUN_00782751` | `—` | `0x782751` | `0x799244` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x79ae31` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
