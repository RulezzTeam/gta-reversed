# Function: `thunk_FUN_015610b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x405fa0` |
| **Signature** | `undefined thunk_FUN_015610b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_015610b0` @ `0x15610b0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x405fa0\n0x15610c2"]
    BB1["Block 1\n0x15610c4\n0x15610cb"]
    BB2["Block 2\n0x15610cd\n0x15610d5"]
    BB3["Block 3\n0x15610d7\n0x15610e2"]
    BB4["Block 4\n0x15610e5\n0x15610ef"]
    BB5["Block 5\n0x15610f1\n0x15610f5"]
    BB6["Block 6\n0x156114a\n0x1561159"]
    BB7["Block 7\n0x1561177\n0x1561187"]
    BB8["Block 8\n0x1561189\n0x1561194"]
    BB9["Block 9\n0x1561197\n0x15611a1"]
    BB10["Block 10\n0x156115b\n0x1561165"]
    BB11["Block 11\n0x15610f7\n0x15610ff"]
    BB12["Block 12\n0x1561101\n0x1561104"]
    BB13["Block 13\n0x1561137\n0x156113e"]
    BB14["Block 14\n0x1561141\n0x1561142"]
    BB15["Block 15\n0x1561106\n0x156112a"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB11
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x405fa0 | 0x15610c2 | 0 | 1 |
| 1 | 0x15610c4 | 0x15610cb | 2 | 2 |
| 2 | 0x15610cd | 0x15610d5 | 1 | 2 |
| 3 | 0x15610d7 | 0x15610e2 | 1 | 1 |
| 4 | 0x15610e5 | 0x15610ef | 3 | 2 |
| 5 | 0x15610f1 | 0x15610f5 | 1 | 2 |
| 6 | 0x156114a | 0x1561159 | 1 | 2 |
| 7 | 0x1561177 | 0x1561187 | 1 | 2 |
| 8 | 0x1561189 | 0x1561194 | 1 | 1 |
| 9 | 0x1561197 | 0x15611a1 | 2 | 0 |
| 10 | 0x156115b | 0x1561165 | 1 | 0 |
| 11 | 0x15610f7 | 0x15610ff | 1 | 2 |
| 12 | 0x1561101 | 0x1561104 | 1 | 2 |
| 13 | 0x1561137 | 0x156113e | 1 | 1 |
| 14 | 0x1561141 | 0x1561142 | 2 | 0 |
| 15 | 0x1561106 | 0x156112a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | local | 6 |
| `iVar1` | local | 1 |
| `iVar2` | local | 3 |
| `iVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x405720, 8) |
| call_arg | callee: (ram, 0x405b60, 8) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x8213ae, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x552520, 8) |
| call_arg | callee: (ram, 0x552c90, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_015610b0["thunk_FUN_015610b0"]
    FUN_00564050_caller["FUN_00564050"]
    FUN_00564050_caller --> thunk_FUN_015610b0
    FUN_00405720_callee["FUN_00405720"]
    thunk_FUN_015610b0 -->|"call"| FUN_00405720_callee
    thunk_FUN_0156c5f0_callee["thunk_FUN_0156c5f0"]
    thunk_FUN_015610b0 -->|"call"| thunk_FUN_0156c5f0_callee
    None_callee[""]
    thunk_FUN_015610b0 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_015610b0 -->|"call"| None_callee
    _free_callee["_free"]
    thunk_FUN_015610b0 -->|"call"| _free_callee
    _free_callee["_free"]
    thunk_FUN_015610b0 -->|"call"| _free_callee
    FUN_00552520_callee["FUN_00552520"]
    thunk_FUN_015610b0 -->|"call"| FUN_00552520_callee
    FUN_00552c90_callee["FUN_00552c90"]
    thunk_FUN_015610b0 -->|"call"| FUN_00552c90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00564050` | `—` | `0x564050` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00405720` | `—` | `0x405720` | `0x15610b4` | No | No |  |
| `thunk_FUN_0156c5f0` | `—` | `0x405b60` | `0x15610d8` | No | Yes | FUN_0156c5f0 |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x156111f` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x156111f` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x1561142` | No | Yes | _free |
| `_free` | `—` | `0x8213ae` | `0x1561165` | No | Yes | _free |
| `FUN_00552520` | `—` | `0x552520` | `0x1561189` | No | No |  |
| `FUN_00552c90` | `—` | `0x552c90` | `0x156118f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x564055` | FUN_00564050 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x15610b0` | FUN_015610b0 | thunk_FUN_015610b0 | — | UNCONDITIONAL_JUMP | No | Yes |
