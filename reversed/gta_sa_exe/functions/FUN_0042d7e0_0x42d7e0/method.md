# Function: `FUN_0042d7e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42d7e0` |
| **Signature** | `undefined FUN_0042d7e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 39 | **Edges:** 60

```mermaid
flowchart TD
    BB0["Block 0\n0x42d7e0\n0x42d7e9"]
    BB1["Block 1\n0x42d7e9\n0x42d7e9"]
    BB2["Block 2\n0x42d800\n0x42d80f"]
    BB3["Block 3\n0x42d815\n0x42d819"]
    BB4["Block 4\n0x42d81f\n0x42d823"]
    BB5["Block 5\n0x42d829\n0x42d835"]
    BB6["Block 6\n0x42d837\n0x42d837"]
    BB7["Block 7\n0x42d83a\n0x42d845"]
    BB8["Block 8\n0x42d84b\n0x42d850"]
    BB9["Block 9\n0x42d852\n0x42d852"]
    BB10["Block 10\n0x42d855\n0x42d860"]
    BB11["Block 11\n0x42d866\n0x42d86b"]
    BB12["Block 12\n0x42d86d\n0x42d86d"]
    BB13["Block 13\n0x42d870\n0x42d87c"]
    BB14["Block 14\n0x42d882\n0x42d887"]
    BB15["Block 15\n0x42d889\n0x42d889"]
    BB16["Block 16\n0x42d88c\n0x42d898"]
    BB17["Block 17\n0x42d89e\n0x42d8a3"]
    BB18["Block 18\n0x42d8a5\n0x42d8a5"]
    BB19["Block 19\n0x42d8a8\n0x42d8b0"]
    BB20["Block 20\n0x42d8b2\n0x42d8b2"]
    BB21["Block 21\n0x42d8b5\n0x42d8c6"]
    BB22["Block 22\n0x42d8e8\n0x42d8ea"]
    BB23["Block 23\n0x42d8f1\n0x42d8f1"]
    BB24["Block 24\n0x42d8ec\n0x42d8ef"]
    BB25["Block 25\n0x42d8f4\n0x42d8f9"]
    BB26["Block 26\n0x42d8fb\n0x42d8fb"]
    BB27["Block 27\n0x42d8fe\n0x42d901"]
    BB28["Block 28\n0x42d8c8\n0x42d8ca"]
    BB29["Block 29\n0x42d8d1\n0x42d8d1"]
    BB30["Block 30\n0x42d8cc\n0x42d8cf"]
    BB31["Block 31\n0x42d8d4\n0x42d8d9"]
    BB32["Block 32\n0x42d8db\n0x42d8db"]
    BB33["Block 33\n0x42d8de\n0x42d8e6"]
    BB34["Block 34\n0x42d904\n0x42d90f"]
    BB35["Block 35\n0x42d911\n0x42d917"]
    BB36["Block 36\n0x42d919\n0x42d91f"]
    BB37["Block 37\n0x42d921\n0x42d932"]
    BB38["Block 38\n0x42d940\n0x42d941"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB38
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB1
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB1
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB1
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB1
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB1
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB1
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB1
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB28
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB34
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB1
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB1
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB1
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42d7e0 | 0x42d7e9 | 0 | 1 |
| 1 | 0x42d7e9 | 0x42d7e9 | 12 | 2 |
| 2 | 0x42d800 | 0x42d80f | 1 | 2 |
| 3 | 0x42d815 | 0x42d819 | 1 | 2 |
| 4 | 0x42d81f | 0x42d823 | 1 | 2 |
| 5 | 0x42d829 | 0x42d835 | 1 | 2 |
| 6 | 0x42d837 | 0x42d837 | 1 | 1 |
| 7 | 0x42d83a | 0x42d845 | 2 | 2 |
| 8 | 0x42d84b | 0x42d850 | 1 | 2 |
| 9 | 0x42d852 | 0x42d852 | 1 | 1 |
| 10 | 0x42d855 | 0x42d860 | 2 | 2 |
| 11 | 0x42d866 | 0x42d86b | 1 | 2 |
| 12 | 0x42d86d | 0x42d86d | 1 | 1 |
| 13 | 0x42d870 | 0x42d87c | 2 | 2 |
| 14 | 0x42d882 | 0x42d887 | 1 | 2 |
| 15 | 0x42d889 | 0x42d889 | 1 | 1 |
| 16 | 0x42d88c | 0x42d898 | 2 | 2 |
| 17 | 0x42d89e | 0x42d8a3 | 1 | 2 |
| 18 | 0x42d8a5 | 0x42d8a5 | 1 | 1 |
| 19 | 0x42d8a8 | 0x42d8b0 | 2 | 2 |
| 20 | 0x42d8b2 | 0x42d8b2 | 1 | 1 |
| 21 | 0x42d8b5 | 0x42d8c6 | 2 | 2 |
| 22 | 0x42d8e8 | 0x42d8ea | 1 | 2 |
| 23 | 0x42d8f1 | 0x42d8f1 | 1 | 1 |
| 24 | 0x42d8ec | 0x42d8ef | 1 | 1 |
| 25 | 0x42d8f4 | 0x42d8f9 | 2 | 2 |
| 26 | 0x42d8fb | 0x42d8fb | 1 | 1 |
| 27 | 0x42d8fe | 0x42d901 | 2 | 1 |
| 28 | 0x42d8c8 | 0x42d8ca | 1 | 2 |
| 29 | 0x42d8d1 | 0x42d8d1 | 1 | 1 |
| 30 | 0x42d8cc | 0x42d8cf | 1 | 1 |
| 31 | 0x42d8d4 | 0x42d8d9 | 2 | 2 |
| 32 | 0x42d8db | 0x42d8db | 1 | 1 |
| 33 | 0x42d8de | 0x42d8e6 | 2 | 1 |
| 34 | 0x42d904 | 0x42d90f | 2 | 2 |
| 35 | 0x42d911 | 0x42d917 | 1 | 2 |
| 36 | 0x42d919 | 0x42d91f | 1 | 2 |
| 37 | 0x42d921 | 0x42d932 | 1 | 1 |
| 38 | 0x42d940 | 0x42d941 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar4` | local | 3 |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `iVar6` | local | 3 |
| `iVar7` | local | 15 |
| `iVar8` | local | 7 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `pfVar5` | local | 6 |
| `piVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_8 | undefined4 |
| parameter | param_9 | undefined4 |
| parameter | param_4 | float |
| parameter | param_5 | float |
| parameter | param_6 | float |
| parameter | param_7 | float |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | int |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x426970, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0042d7e0["FUN_0042d7e0"]
    FUN_004325c0_caller["FUN_004325c0"]
    FUN_004325c0_caller --> FUN_0042d7e0
    FUN_00426970_callee["FUN_00426970"]
    FUN_0042d7e0 -->|"call"| FUN_00426970_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004325c0` | `—` | `0x4325c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00426970` | `—` | `0x426970` | `0x42d92d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4328a2` | FUN_004325c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
