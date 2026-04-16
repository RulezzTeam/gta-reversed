# Function: `FUN_01140870`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1140870` |
| **Signature** | `undefined FUN_01140870(void)` |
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
    BB0["Block 0\n0x1140870\n0x11408a3"]
    BB1["Block 1\n0x11408a3\n0x11408a3"]
    BB2["Block 2\n0x11408a5\n0x11408ae"]
    BB3["Block 3\n0x11408b0\n0x11408c1"]
    BB4["Block 4\n0x11408c7\n0x11408e0"]
    BB5["Block 5\n0x11408e2\n0x11408fb"]
    BB6["Block 6\n0x11408fe\n0x1140907"]
    BB7["Block 7\n0x1140909\n0x1140915"]
    BB8["Block 8\n0x1140919\n0x1140922"]
    BB9["Block 9\n0x1140924\n0x1140927"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1140870 | 0x11408a3 | 0 | 1 |
| 1 | 0x11408a3 | 0x11408a3 | 2 | 2 |
| 2 | 0x11408a5 | 0x11408ae | 1 | 2 |
| 3 | 0x11408b0 | 0x11408c1 | 1 | 1 |
| 4 | 0x11408c7 | 0x11408e0 | 2 | 2 |
| 5 | 0x11408e2 | 0x11408fb | 1 | 1 |
| 6 | 0x11408fe | 0x1140907 | 2 | 2 |
| 7 | 0x1140909 | 0x1140915 | 1 | 2 |
| 8 | 0x1140919 | 0x1140922 | 1 | 1 |
| 9 | 0x1140924 | 0x1140927 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 3 |
| `param_2` | param | 1 |
| `pcStack_8` | local | 3 |
| `pvVar3` | local | 1 |
| `sVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |
| parameter | param_2 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x115cedd, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x115b460, 8) |
| call_arg | callee: (ram, 0x115b620, 8) |
| global_write | addr: (stack, 0xfffffffffffffff8, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01140870["FUN_01140870"]
    FUN_01140930_caller["FUN_01140930"]
    FUN_01140930_caller --> FUN_01140870
    FUN_01140990_caller["FUN_01140990"]
    FUN_01140990_caller --> FUN_01140870
    _strlen_callee["_strlen"]
    FUN_01140870 -->|"call"| _strlen_callee
    operator_new_callee["operator_new"]
    FUN_01140870 -->|"call"| operator_new_callee
    FUN_0115b460_callee["FUN_0115b460"]
    FUN_01140870 -->|"call"| FUN_0115b460_callee
    _strlen_callee["_strlen"]
    FUN_01140870 -->|"call"| _strlen_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01140930` | `—` | `0x1140930` |
| `FUN_01140990` | `—` | `0x1140990` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_strlen` | `—` | `0x115b620` | `0x114087d` | No | No |  |
| `operator_new` | `—` | `0x115cedd` | `0x1140889` | No | Yes | operator_new |
| `FUN_0115b460` | `—` | `0x115b460` | `0x11408d2` | No | No |  |
| `_strlen` | `—` | `0x115b620` | `0x11408e9` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x114094b` | FUN_01140930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11409b5` | FUN_01140990 | — | UNCONDITIONAL_CALL | Yes | Yes |
