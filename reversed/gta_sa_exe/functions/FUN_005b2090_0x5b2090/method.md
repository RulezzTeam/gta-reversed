# Function: `FUN_005b2090`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b2090` |
| **Signature** | `undefined FUN_005b2090(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x5b2090\n0x5b20d3"]
    BB1["Block 1\n0x5b20d5\n0x5b20e5"]
    BB2["Block 2\n0x5b20e7\n0x5b20f1"]
    BB3["Block 3\n0x5b20f3\n0x5b20fe"]
    BB4["Block 4\n0x5b2100\n0x5b2103"]
    BB5["Block 5\n0x5b2105\n0x5b211b"]
    BB6["Block 6\n0x5b211d\n0x5b2125"]
    BB7["Block 7\n0x5b2128\n0x5b2145"]
    BB8["Block 8\n0x5b2151\n0x5b215c"]
    BB9["Block 9\n0x5b215e\n0x5b2160"]
    BB10["Block 10\n0x5b2147\n0x5b214f"]
    BB11["Block 11\n0x5b2166\n0x5b2173"]
    BB12["Block 12\n0x5b2175\n0x5b2177"]
    BB13["Block 13\n0x5b217d\n0x5b21e8"]
    BB14["Block 14\n0x5b21ea\n0x5b21f7"]
    BB15["Block 15\n0x5b21f9\n0x5b2206"]
    BB16["Block 16\n0x5b220c\n0x5b22c2"]
    BB17["Block 17\n0x5b22c4\n0x5b22fa"]
    BB18["Block 18\n0x5b22fc\n0x5b2321"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b2090 | 0x5b20d3 | 0 | 2 |
| 1 | 0x5b20d5 | 0x5b20e5 | 1 | 2 |
| 2 | 0x5b20e7 | 0x5b20f1 | 1 | 1 |
| 3 | 0x5b20f3 | 0x5b20fe | 2 | 2 |
| 4 | 0x5b2100 | 0x5b2103 | 1 | 2 |
| 5 | 0x5b2105 | 0x5b211b | 1 | 2 |
| 6 | 0x5b211d | 0x5b2125 | 1 | 1 |
| 7 | 0x5b2128 | 0x5b2145 | 5 | 2 |
| 8 | 0x5b2151 | 0x5b215c | 1 | 2 |
| 9 | 0x5b215e | 0x5b2160 | 1 | 1 |
| 10 | 0x5b2147 | 0x5b214f | 1 | 1 |
| 11 | 0x5b2166 | 0x5b2173 | 3 | 2 |
| 12 | 0x5b2175 | 0x5b2177 | 1 | 1 |
| 13 | 0x5b217d | 0x5b21e8 | 2 | 2 |
| 14 | 0x5b21ea | 0x5b21f7 | 1 | 2 |
| 15 | 0x5b21f9 | 0x5b2206 | 1 | 2 |
| 16 | 0x5b220c | 0x5b22c2 | 3 | 1 |
| 17 | 0x5b22c4 | 0x5b22fa | 1 | 1 |
| 18 | 0x5b22fc | 0x5b2321 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar13` | local | 1 |
| `fVar1` | local | 2 |
| `fVar10` | local | 1 |
| `fVar11` | local | 1 |
| `fVar14` | local | 8 |
| `fVar15` | local | 1 |
| `fVar16` | local | 1 |
| `fVar17` | local | 1 |
| `fVar18` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `fVar8` | local | 1 |
| `fVar9` | local | 1 |
| `iVar12` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uVar19` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |
| parameter | param_2 | int |
| parameter | param_3 | float |
| parameter | param_4 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005b2090["FUN_005b2090"]
    FUN_005b25f0_caller["FUN_005b25f0"]
    FUN_005b25f0_caller --> FUN_005b2090
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005b2090 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b25f0` | `—` | `0x5b25f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5b209b` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b2782` | FUN_005b25f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b27e2` | FUN_005b25f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b2948` | FUN_005b25f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b2964` | FUN_005b25f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
