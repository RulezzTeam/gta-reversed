# Function: `FUN_00566c90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x566c90` |
| **Signature** | `undefined FUN_00566c90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x566c90\n0x566cac"]
    BB1["Block 1\n0x566cb2\n0x566cb9"]
    BB2["Block 2\n0x566cc0\n0x566ccd"]
    BB3["Block 3\n0x566cd3\n0x566cd8"]
    BB4["Block 4\n0x566cde\n0x566ce6"]
    BB5["Block 5\n0x566cec\n0x566cf3"]
    BB6["Block 6\n0x566cf9\n0x566d01"]
    BB7["Block 7\n0x566d03\n0x566d05"]
    BB8["Block 8\n0x566d0b\n0x566d13"]
    BB9["Block 9\n0x566d15\n0x566d15"]
    BB10["Block 10\n0x566d18\n0x566d40"]
    BB11["Block 11\n0x566d42\n0x566d47"]
    BB12["Block 12\n0x566d49\n0x566d49"]
    BB13["Block 13\n0x566d4c\n0x566d7c"]
    BB14["Block 14\n0x566d7e\n0x566d84"]
    BB15["Block 15\n0x566d88\n0x566d8a"]
    BB16["Block 16\n0x566d96\n0x566d9d"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB15
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB15
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB15
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x566c90 | 0x566cac | 0 | 2 |
| 1 | 0x566cb2 | 0x566cb9 | 1 | 1 |
| 2 | 0x566cc0 | 0x566ccd | 2 | 2 |
| 3 | 0x566cd3 | 0x566cd8 | 1 | 2 |
| 4 | 0x566cde | 0x566ce6 | 1 | 2 |
| 5 | 0x566cec | 0x566cf3 | 1 | 2 |
| 6 | 0x566cf9 | 0x566d01 | 1 | 2 |
| 7 | 0x566d03 | 0x566d05 | 1 | 2 |
| 8 | 0x566d0b | 0x566d13 | 2 | 2 |
| 9 | 0x566d15 | 0x566d15 | 1 | 1 |
| 10 | 0x566d18 | 0x566d40 | 2 | 2 |
| 11 | 0x566d42 | 0x566d47 | 1 | 2 |
| 12 | 0x566d49 | 0x566d49 | 1 | 1 |
| 13 | 0x566d4c | 0x566d7c | 2 | 2 |
| 14 | 0x566d7e | 0x566d84 | 1 | 1 |
| 15 | 0x566d88 | 0x566d8a | 8 | 2 |
| 16 | 0x566d96 | 0x566d9d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar5` | local | 1 |
| `fVar3` | local | 11 |
| `fVar4` | local | 1 |
| `iStack_8` | local | 11 |
| `iVar2` | local | 1 |
| `iVar7` | local | 4 |
| `iVar8` | local | 3 |
| `iVar9` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `pcVar1` | local | 1 |
| `pfVar6` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | float |
| parameter | param_5 | float |
| parameter | param_6 | float |
| parameter | param_1 | float |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00566c90["FUN_00566c90"]
    FUN_006cd2f0_caller["FUN_006cd2f0"]
    FUN_006cd2f0_caller --> FUN_00566c90
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006cd2f0` | `—` | `0x6cd2f0` |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b74494` | `0xb74494` | .data | 25 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6cd62f` | FUN_006cd2f0 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
