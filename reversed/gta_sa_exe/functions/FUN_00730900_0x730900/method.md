# Function: `FUN_00730900`

| Property | Value |
| -------- | ----- |
| **Address** | `0x730900` |
| **Signature** | `undefined FUN_00730900(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x730900\n0x73090f"]
    BB1["Block 1\n0x730911\n0x730911"]
    BB2["Block 2\n0x730916\n0x73091c"]
    BB3["Block 3\n0x73091e\n0x73091e"]
    BB4["Block 4\n0x730920\n0x730931"]
    BB5["Block 5\n0x730933\n0x73093d"]
    BB6["Block 6\n0x73093f\n0x730940"]
    BB7["Block 7\n0x73094b\n0x730956"]
    BB8["Block 8\n0x730958\n0x73095e"]
    BB9["Block 9\n0x730963\n0x730969"]
    BB10["Block 10\n0x730970\n0x730981"]
    BB11["Block 11\n0x730983\n0x73098d"]
    BB12["Block 12\n0x73098f\n0x730990"]
    BB13["Block 13\n0x73099b\n0x7309a4"]
    BB14["Block 14\n0x7309a6\n0x7309af"]
    BB15["Block 15\n0x7309b1\n0x7309c8"]
    BB16["Block 16\n0x7309ca\n0x7309dd"]
    BB17["Block 17\n0x7309df\n0x7309e0"]
    BB18["Block 18\n0x7309ee\n0x7309f8"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB2
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB9
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x730900 | 0x73090f | 0 | 2 |
| 1 | 0x730911 | 0x730911 | 1 | 1 |
| 2 | 0x730916 | 0x73091c | 2 | 2 |
| 3 | 0x73091e | 0x73091e | 1 | 1 |
| 4 | 0x730920 | 0x730931 | 2 | 2 |
| 5 | 0x730933 | 0x73093d | 2 | 2 |
| 6 | 0x73093f | 0x730940 | 1 | 0 |
| 7 | 0x73094b | 0x730956 | 1 | 2 |
| 8 | 0x730958 | 0x73095e | 2 | 1 |
| 9 | 0x730963 | 0x730969 | 2 | 2 |
| 10 | 0x730970 | 0x730981 | 2 | 2 |
| 11 | 0x730983 | 0x73098d | 2 | 2 |
| 12 | 0x73098f | 0x730990 | 1 | 0 |
| 13 | 0x73099b | 0x7309a4 | 1 | 2 |
| 14 | 0x7309a6 | 0x7309af | 1 | 2 |
| 15 | 0x7309b1 | 0x7309c8 | 2 | 2 |
| 16 | 0x7309ca | 0x7309dd | 2 | 2 |
| 17 | 0x7309df | 0x7309e0 | 1 | 0 |
| 18 | 0x7309ee | 0x7309f8 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 9 |
| `iVar4` | local | 3 |
| `piVar1` | local | 2 |
| `piVar3` | local | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00730900["FUN_00730900"]
    FUN_0053bb80_caller["FUN_0053bb80"]
    FUN_0053bb80_caller --> FUN_00730900
    None_callee[""]
    FUN_00730900 --->|"indirect"| None_callee
    _free_callee["_free"]
    FUN_00730900 -->|"call"| _free_callee
    None_callee[""]
    FUN_00730900 --->|"indirect"| None_callee
    _free_callee["_free"]
    FUN_00730900 -->|"call"| _free_callee
    None_callee[""]
    FUN_00730900 --->|"indirect"| None_callee
    _free_callee["_free"]
    FUN_00730900 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bb80` | `—` | `0x53bb80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x730929` | Yes | No |  |
| `_free` | `—` | `0x8214bd` | `0x730940` | No | Yes | _free |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x730979` | Yes | No |  |
| `_free` | `—` | `0x8214bd` | `0x730990` | No | Yes | _free |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7309bd` | Yes | No |  |
| `_free` | `—` | `0x8214bd` | `0x7309e0` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53bc21` | FUN_0053bb80 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc87c60` | — | FUN_00730900 | — | READ | Yes | Yes |
