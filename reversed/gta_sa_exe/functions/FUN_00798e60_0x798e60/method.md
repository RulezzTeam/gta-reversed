# Function: `FUN_00798e60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x798e60` |
| **Signature** | `undefined FUN_00798e60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x798e60\n0x798e71"]
    BB1["Block 1\n0x798e73\n0x798e78"]
    BB2["Block 2\n0x798e7a\n0x798e7e"]
    BB3["Block 3\n0x798e80\n0x798e8a"]
    BB4["Block 4\n0x798eaf\n0x798eaf"]
    BB5["Block 5\n0x798e8c\n0x798ea9"]
    BB6["Block 6\n0x798eab\n0x798ead"]
    BB7["Block 7\n0x798eb4\n0x798eb6"]
    BB8["Block 8\n0x798eb8\n0x798ebe"]
    BB9["Block 9\n0x798ec0\n0x798ec4"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x798e60 | 0x798e71 | 0 | 2 |
| 1 | 0x798e73 | 0x798e78 | 1 | 2 |
| 2 | 0x798e7a | 0x798e7e | 1 | 2 |
| 3 | 0x798e80 | 0x798e8a | 1 | 2 |
| 4 | 0x798eaf | 0x798eaf | 4 | 1 |
| 5 | 0x798e8c | 0x798ea9 | 1 | 2 |
| 6 | 0x798eab | 0x798ead | 1 | 1 |
| 7 | 0x798eb4 | 0x798eb6 | 3 | 2 |
| 8 | 0x798eb8 | 0x798ebe | 1 | 1 |
| 9 | 0x798ec0 | 0x798ec4 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x798d2f, 8) |
| call_arg | callee: (ram, 0x79277d, 8) |
| call_arg | callee: (ram, 0x794f4f, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00798e60["FUN_00798e60"]
    FUN_0079915b_caller["FUN_0079915b"]
    FUN_0079915b_caller --> FUN_00798e60
    FUN_0079927b_caller["FUN_0079927b"]
    FUN_0079927b_caller --> FUN_00798e60
    FUN_00799203_caller["FUN_00799203"]
    FUN_00799203_caller --> FUN_00798e60
    FUN_007999f2_caller["FUN_007999f2"]
    FUN_007999f2_caller --> FUN_00798e60
    FUN_007990d6_caller["FUN_007990d6"]
    FUN_007990d6_caller --> FUN_00798e60
    FUN_00798ec7_caller["FUN_00798ec7"]
    FUN_00798ec7_caller --> FUN_00798e60
    FUN_00798d2f_callee["FUN_00798d2f"]
    FUN_00798e60 -->|"call"| FUN_00798d2f_callee
    FUN_0079277d_callee["FUN_0079277d"]
    FUN_00798e60 -->|"call"| FUN_0079277d_callee
    FUN_00794f4f_callee["FUN_00794f4f"]
    FUN_00798e60 -->|"call"| FUN_00794f4f_callee
    None_callee[""]
    FUN_00798e60 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0079915b` | `—` | `0x79915b` |
| `FUN_0079927b` | `—` | `0x79927b` |
| `FUN_00799203` | `—` | `0x799203` |
| `FUN_007999f2` | `—` | `0x7999f2` |
| `FUN_007990d6` | `—` | `0x7990d6` |
| `FUN_00798ec7` | `—` | `0x798ec7` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00798d2f` | `—` | `0x798d2f` | `0x798e68` | No | No |  |
| `FUN_0079277d` | `—` | `0x79277d` | `0x798e83` | No | No |  |
| `FUN_00794f4f` | `—` | `0x794f4f` | `0x798ea0` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x798ebe` | Yes | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x798fb0` | FUN_00798ec7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7990eb` | FUN_007990d6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799174` | FUN_0079915b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799186` | FUN_0079915b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799210` | FUN_00799203 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7993f7` | FUN_0079927b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799bdd` | FUN_007999f2 | — | UNCONDITIONAL_CALL | Yes | Yes |
