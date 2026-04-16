# Function: `FUN_00426970`

| Property | Value |
| -------- | ----- |
| **Address** | `0x426970` |
| **Signature** | `undefined FUN_00426970(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 38 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x426970\n0x426984"]
    BB1["Block 1\n0x426986\n0x426992"]
    BB2["Block 2\n0x426998\n0x42699f"]
    BB3["Block 3\n0x4269a1\n0x4269a7"]
    BB4["Block 4\n0x4269ad\n0x4269b6"]
    BB5["Block 5\n0x4269b8\n0x4269b8"]
    BB6["Block 6\n0x4269bb\n0x4269c3"]
    BB7["Block 7\n0x4269c5\n0x4269c5"]
    BB8["Block 8\n0x4269c8\n0x4269d6"]
    BB9["Block 9\n0x4269d8\n0x4269d8"]
    BB10["Block 10\n0x4269db\n0x4269e0"]
    BB11["Block 11\n0x4269e2\n0x4269e2"]
    BB12["Block 12\n0x4269e5\n0x426a24"]
    BB13["Block 13\n0x426a2a\n0x426a64"]
    BB14["Block 14\n0x426a64\n0x426a64"]
    BB15["Block 15\n0x426a70\n0x426a81"]
    BB16["Block 16\n0x426a8e\n0x426a8e"]
    BB17["Block 17\n0x426a90\n0x426aa1"]
    BB18["Block 18\n0x426aa3\n0x426aae"]
    BB19["Block 19\n0x426ab0\n0x426ab0"]
    BB20["Block 20\n0x426ab2\n0x426ac9"]
    BB21["Block 21\n0x426acb\n0x426ae0"]
    BB22["Block 22\n0x426ae2\n0x426ae4"]
    BB23["Block 23\n0x426af0\n0x426b01"]
    BB24["Block 24\n0x426b03\n0x426b03"]
    BB25["Block 25\n0x426b05\n0x426b1a"]
    BB26["Block 26\n0x426b1a\n0x426b1a"]
    BB27["Block 27\n0x426b20\n0x426b31"]
    BB28["Block 28\n0x426b3e\n0x426b3e"]
    BB29["Block 29\n0x426b40\n0x426b51"]
    BB30["Block 30\n0x426b53\n0x426b5e"]
    BB31["Block 31\n0x426b60\n0x426b60"]
    BB32["Block 32\n0x426b62\n0x426b6b"]
    BB33["Block 33\n0x426b6d\n0x426b82"]
    BB34["Block 34\n0x426b84\n0x426b86"]
    BB35["Block 35\n0x426b90\n0x426ba1"]
    BB36["Block 36\n0x426ba3\n0x426baa"]
    BB37["Block 37\n0x426bad\n0x426bb2"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB37
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB37
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB37
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB14
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB16
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB23
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB26
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB28
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB37
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB37
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB35
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x426970 | 0x426984 | 0 | 2 |
| 1 | 0x426986 | 0x426992 | 1 | 2 |
| 2 | 0x426998 | 0x42699f | 2 | 2 |
| 3 | 0x4269a1 | 0x4269a7 | 1 | 2 |
| 4 | 0x4269ad | 0x4269b6 | 2 | 2 |
| 5 | 0x4269b8 | 0x4269b8 | 1 | 1 |
| 6 | 0x4269bb | 0x4269c3 | 2 | 2 |
| 7 | 0x4269c5 | 0x4269c5 | 1 | 1 |
| 8 | 0x4269c8 | 0x4269d6 | 2 | 2 |
| 9 | 0x4269d8 | 0x4269d8 | 1 | 1 |
| 10 | 0x4269db | 0x4269e0 | 2 | 2 |
| 11 | 0x4269e2 | 0x4269e2 | 1 | 1 |
| 12 | 0x4269e5 | 0x426a24 | 2 | 2 |
| 13 | 0x426a2a | 0x426a64 | 1 | 1 |
| 14 | 0x426a64 | 0x426a64 | 2 | 2 |
| 15 | 0x426a70 | 0x426a81 | 1 | 1 |
| 16 | 0x426a8e | 0x426a8e | 2 | 2 |
| 17 | 0x426a90 | 0x426aa1 | 1 | 1 |
| 18 | 0x426aa3 | 0x426aae | 1 | 2 |
| 19 | 0x426ab0 | 0x426ab0 | 1 | 1 |
| 20 | 0x426ab2 | 0x426ac9 | 2 | 2 |
| 21 | 0x426acb | 0x426ae0 | 1 | 2 |
| 22 | 0x426ae2 | 0x426ae4 | 1 | 1 |
| 23 | 0x426af0 | 0x426b01 | 2 | 2 |
| 24 | 0x426b03 | 0x426b03 | 1 | 1 |
| 25 | 0x426b05 | 0x426b1a | 3 | 1 |
| 26 | 0x426b1a | 0x426b1a | 2 | 2 |
| 27 | 0x426b20 | 0x426b31 | 1 | 1 |
| 28 | 0x426b3e | 0x426b3e | 2 | 2 |
| 29 | 0x426b40 | 0x426b51 | 1 | 1 |
| 30 | 0x426b53 | 0x426b5e | 1 | 2 |
| 31 | 0x426b60 | 0x426b60 | 1 | 1 |
| 32 | 0x426b62 | 0x426b6b | 2 | 2 |
| 33 | 0x426b6d | 0x426b82 | 1 | 2 |
| 34 | 0x426b84 | 0x426b86 | 1 | 1 |
| 35 | 0x426b90 | 0x426ba1 | 2 | 2 |
| 36 | 0x426ba3 | 0x426baa | 1 | 0 |
| 37 | 0x426bad | 0x426bb2 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar2` | local | 18 |
| `fVar3` | local | 6 |
| `fVar9` | local | 1 |
| `iVar4` | local | 1 |
| `iVar5` | local | 5 |
| `iVar7` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pfVar6` | local | 3 |
| `pfVar8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_3 | float * |
| parameter | param_4 | float * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x53cc70, 8) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (stack, 0x10, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00426970["FUN_00426970"]
    FUN_0042d7e0_caller["FUN_0042d7e0"]
    FUN_0042d7e0_caller --> FUN_00426970
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00426970 -->|"call"| FUN_0056e210_callee
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_00426970 -->|"call"| FUN_0053cc70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0042d7e0` | `—` | `0x42d7e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e210` | `—` | `0x56e210` | `0x426988` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x4269f9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x42d92d` | FUN_0042d7e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
