# Function: `FUN_00584c50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x584c50` |
| **Signature** | `undefined FUN_00584c50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x584c50\n0x584c5b"]
    BB1["Block 1\n0x584c60\n0x584c64"]
    BB2["Block 2\n0x584c66\n0x584c6f"]
    BB3["Block 3\n0x584c71\n0x584c74"]
    BB4["Block 4\n0x584c76\n0x584c7f"]
    BB5["Block 5\n0x584c81\n0x584c84"]
    BB6["Block 6\n0x584cd5\n0x584cdb"]
    BB7["Block 7\n0x584cdd\n0x584ce3"]
    BB8["Block 8\n0x584ce5\n0x584ce7"]
    BB9["Block 9\n0x584ce9\n0x584cef"]
    BB10["Block 10\n0x584cf1\n0x584cf7"]
    BB11["Block 11\n0x584cf9\n0x584d04"]
    BB12["Block 12\n0x584c86\n0x584c90"]
    BB13["Block 13\n0x584c96\n0x584c9c"]
    BB14["Block 14\n0x584c9e\n0x584c9e"]
    BB15["Block 15\n0x584c92\n0x584c94"]
    BB16["Block 16\n0x584ca3\n0x584ca3"]
    BB17["Block 17\n0x584ca5\n0x584ca7"]
    BB18["Block 18\n0x584ca9\n0x584caf"]
    BB19["Block 19\n0x584cb1\n0x584cb3"]
    BB20["Block 20\n0x584cb5\n0x584cc1"]
    BB21["Block 21\n0x584cc3\n0x584cd3"]
    BB22["Block 22\n0x584d0b\n0x584d18"]
    BB23["Block 23\n0x584d1e\n0x584d2c"]
    BB24["Block 24\n0x584d32\n0x584d37"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB22
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB22
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB22
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB22
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB22
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB22
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB2
    BB23 -->|"branch false"| BB1
    BB23 -->|"branch true"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x584c50 | 0x584c5b | 0 | 1 |
| 1 | 0x584c60 | 0x584c64 | 2 | 1 |
| 2 | 0x584c66 | 0x584c6f | 2 | 2 |
| 3 | 0x584c71 | 0x584c74 | 1 | 2 |
| 4 | 0x584c76 | 0x584c7f | 1 | 2 |
| 5 | 0x584c81 | 0x584c84 | 1 | 2 |
| 6 | 0x584cd5 | 0x584cdb | 4 | 2 |
| 7 | 0x584cdd | 0x584ce3 | 1 | 2 |
| 8 | 0x584ce5 | 0x584ce7 | 1 | 2 |
| 9 | 0x584ce9 | 0x584cef | 1 | 2 |
| 10 | 0x584cf1 | 0x584cf7 | 1 | 2 |
| 11 | 0x584cf9 | 0x584d04 | 1 | 1 |
| 12 | 0x584c86 | 0x584c90 | 1 | 2 |
| 13 | 0x584c96 | 0x584c9c | 1 | 2 |
| 14 | 0x584c9e | 0x584c9e | 1 | 1 |
| 15 | 0x584c92 | 0x584c94 | 1 | 1 |
| 16 | 0x584ca3 | 0x584ca3 | 2 | 1 |
| 17 | 0x584ca5 | 0x584ca7 | 2 | 2 |
| 18 | 0x584ca9 | 0x584caf | 1 | 2 |
| 19 | 0x584cb1 | 0x584cb3 | 1 | 2 |
| 20 | 0x584cb5 | 0x584cc1 | 1 | 2 |
| 21 | 0x584cc3 | 0x584cd3 | 1 | 1 |
| 22 | 0x584d0b | 0x584d18 | 11 | 2 |
| 23 | 0x584d1e | 0x584d2c | 1 | 2 |
| 24 | 0x584d32 | 0x584d37 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 3 |
| `iStack_4` | local | 3 |
| `iVar2` | local | 6 |
| `iVar3` | local | 3 |
| `iVar5` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar4` | local | 3 |
| `piVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x4089a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00584c50["FUN_00584c50"]
    FUN_00586b00_caller["FUN_00586b00"]
    FUN_00586b00_caller --> FUN_00584c50
    FUN_005858d0_caller["FUN_005858d0"]
    FUN_005858d0_caller --> FUN_00584c50
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_00584c50 -->|"call"| FUN_004087e0_callee
    FUN_004089a0_callee["FUN_004089a0"]
    FUN_00584c50 -->|"call"| FUN_004089a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00586b00` | `—` | `0x586b00` |
| `FUN_005858d0` | `—` | `0x5858d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x584ccb` | No | No |  |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x584cff` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x585927` | FUN_005858d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5868e8` | FUN_00586b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
