# Function: `thunk_FUN_0156e810`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4654b0` |
| **Signature** | `undefined thunk_FUN_0156e810(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156e810` @ `0x156e810` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x4654b0\n0x156e819"]
    BB1["Block 1\n0x156e821\n0x156e828"]
    BB2["Block 2\n0x156e82e\n0x156e834"]
    BB3["Block 3\n0x156e83a\n0x156e83c"]
    BB4["Block 4\n0x156e842\n0x156e846"]
    BB5["Block 5\n0x156e884\n0x156e895"]
    BB6["Block 6\n0x156e897\n0x156e897"]
    BB7["Block 7\n0x156e848\n0x156e849"]
    BB8["Block 8\n0x156e869\n0x156e87a"]
    BB9["Block 9\n0x156e87c\n0x156e882"]
    BB10["Block 10\n0x156e84b\n0x156e84c"]
    BB11["Block 11\n0x156e84e\n0x156e85f"]
    BB12["Block 12\n0x156e861\n0x156e867"]
    BB13["Block 13\n0x156e89d\n0x156e8a3"]
    BB14["Block 14\n0x156e8a5\n0x156e8ad"]
    BB15["Block 15\n0x156e8af\n0x156e8c0"]
    BB16["Block 16\n0x156e8c2\n0x156e8c4"]
    BB17["Block 17\n0x156e8c9\n0x156e8d3"]
    BB18["Block 18\n0x156e8d9\n0x156e8e5"]
    BB19["Block 19\n0x156e8eb\n0x156e8ef"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB18
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB18
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB17
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB17
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB13
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB17
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB1
    BB18 -->|"branch true"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4654b0 | 0x156e819 | 0 | 1 |
| 1 | 0x156e821 | 0x156e828 | 2 | 2 |
| 2 | 0x156e82e | 0x156e834 | 1 | 2 |
| 3 | 0x156e83a | 0x156e83c | 1 | 2 |
| 4 | 0x156e842 | 0x156e846 | 1 | 2 |
| 5 | 0x156e884 | 0x156e895 | 1 | 2 |
| 6 | 0x156e897 | 0x156e897 | 1 | 1 |
| 7 | 0x156e848 | 0x156e849 | 1 | 2 |
| 8 | 0x156e869 | 0x156e87a | 1 | 2 |
| 9 | 0x156e87c | 0x156e882 | 1 | 1 |
| 10 | 0x156e84b | 0x156e84c | 1 | 2 |
| 11 | 0x156e84e | 0x156e85f | 1 | 2 |
| 12 | 0x156e861 | 0x156e867 | 1 | 1 |
| 13 | 0x156e89d | 0x156e8a3 | 3 | 2 |
| 14 | 0x156e8a5 | 0x156e8ad | 1 | 2 |
| 15 | 0x156e8af | 0x156e8c0 | 1 | 2 |
| 16 | 0x156e8c2 | 0x156e8c4 | 1 | 1 |
| 17 | 0x156e8c9 | 0x156e8d3 | 9 | 1 |
| 18 | 0x156e8d9 | 0x156e8e5 | 3 | 2 |
| 19 | 0x156e8eb | 0x156e8ef | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `cVar3` | local | 1 |
| `iStack_4` | local | 3 |
| `iVar2` | local | 7 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar4` | local | 4 |
| `piVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4633e0, 8) |
| call_arg | callee: (ram, 0x542800, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000009e, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156e810["thunk_FUN_0156e810"]
    FUN_0064cea0_caller["FUN_0064cea0"]
    FUN_0064cea0_caller --> thunk_FUN_0156e810
    FUN_01562160_caller["FUN_01562160"]
    FUN_01562160_caller --> thunk_FUN_0156e810
    FUN_00468560_caller["FUN_00468560"]
    FUN_00468560_caller --> thunk_FUN_0156e810
    thunk_FUN_015619f0_callee["thunk_FUN_015619f0"]
    thunk_FUN_0156e810 -->|"call"| thunk_FUN_015619f0_callee
    FUN_00542800_callee["FUN_00542800"]
    thunk_FUN_0156e810 -->|"call"| FUN_00542800_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0064cea0` | `—` | `0x64cea0` |
| `FUN_01562160` | `—` | `0x1562160` |
| `FUN_00468560` | `—` | `0x468560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_015619f0` | `—` | `0x4633e0` | `0x156e8b9` | No | Yes | FUN_015619f0 |
| `FUN_00542800` | `—` | `0x542800` | `0x156e8c4` | No | No |  |

## Reference Graph

**Incoming:** 20 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x15621c4` | FUN_01562160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64cf0e` | FUN_0064cea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497551` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497f45` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64d1c0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4841d7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d82a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d7f8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d7c6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468ca3` | FUN_00468560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46951f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469916` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4677c8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467b69` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4943f6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4947bd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491ab0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491c73` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49276e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x482b43` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156e810` | FUN_0156e810 | thunk_FUN_0156e810 | — | UNCONDITIONAL_JUMP | No | Yes |
