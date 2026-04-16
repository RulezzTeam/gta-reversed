# Function: `FUN_006e3b00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e3b00` |
| **Signature** | `undefined FUN_006e3b00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x6e3b00\n0x6e3b1c"]
    BB1["Block 1\n0x6e3bdc\n0x6e3bdc"]
    BB2["Block 2\n0x6e3bd2\n0x6e3bda"]
    BB3["Block 3\n0x6e3bc8\n0x6e3bd0"]
    BB4["Block 4\n0x6e3bbe\n0x6e3bc6"]
    BB5["Block 5\n0x6e3bb4\n0x6e3bbc"]
    BB6["Block 6\n0x6e3baa\n0x6e3bb2"]
    BB7["Block 7\n0x6e3ba0\n0x6e3ba8"]
    BB8["Block 8\n0x6e3b96\n0x6e3b9e"]
    BB9["Block 9\n0x6e3b8c\n0x6e3b94"]
    BB10["Block 10\n0x6e3b82\n0x6e3b8a"]
    BB11["Block 11\n0x6e3b78\n0x6e3b80"]
    BB12["Block 12\n0x6e3b6e\n0x6e3b76"]
    BB13["Block 13\n0x6e3b64\n0x6e3b6c"]
    BB14["Block 14\n0x6e3b57\n0x6e3b5f"]
    BB15["Block 15\n0x6e3b4a\n0x6e3b52"]
    BB16["Block 16\n0x6e3b3d\n0x6e3b45"]
    BB17["Block 17\n0x6e3b30\n0x6e3b38"]
    BB18["Block 18\n0x6e3b23\n0x6e3b2b"]
    BB19["Block 19\n0x6e3be4\n0x6e3bfb"]
    BB20["Block 20\n0x6e3c05\n0x6e3c09"]
    BB21["Block 21\n0x6e3bfd\n0x6e3c02"]
    BB0 -->|"switch case"| BB18
    BB0 -->|"switch case"| BB17
    BB0 -->|"switch case"| BB16
    BB0 -->|"switch case"| BB15
    BB0 -->|"switch case"| BB14
    BB0 -->|"switch case"| BB13
    BB0 -->|"switch case"| BB12
    BB0 -->|"switch case"| BB11
    BB0 -->|"switch case"| BB10
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB19
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB1 -->|"fallthrough"| BB19
    BB2 -->|"fallthrough"| BB19
    BB3 -->|"fallthrough"| BB19
    BB4 -->|"fallthrough"| BB19
    BB5 -->|"fallthrough"| BB19
    BB6 -->|"fallthrough"| BB19
    BB7 -->|"fallthrough"| BB19
    BB8 -->|"fallthrough"| BB19
    BB9 -->|"fallthrough"| BB19
    BB10 -->|"fallthrough"| BB19
    BB11 -->|"fallthrough"| BB19
    BB12 -->|"fallthrough"| BB19
    BB13 -->|"fallthrough"| BB19
    BB14 -->|"fallthrough"| BB19
    BB15 -->|"fallthrough"| BB19
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e3b00 | 0x6e3b1c | 0 | 19 |
| 1 | 0x6e3bdc | 0x6e3bdc | 1 | 1 |
| 2 | 0x6e3bd2 | 0x6e3bda | 1 | 1 |
| 3 | 0x6e3bc8 | 0x6e3bd0 | 1 | 1 |
| 4 | 0x6e3bbe | 0x6e3bc6 | 1 | 1 |
| 5 | 0x6e3bb4 | 0x6e3bbc | 1 | 1 |
| 6 | 0x6e3baa | 0x6e3bb2 | 1 | 1 |
| 7 | 0x6e3ba0 | 0x6e3ba8 | 1 | 1 |
| 8 | 0x6e3b96 | 0x6e3b9e | 1 | 1 |
| 9 | 0x6e3b8c | 0x6e3b94 | 1 | 1 |
| 10 | 0x6e3b82 | 0x6e3b8a | 1 | 1 |
| 11 | 0x6e3b78 | 0x6e3b80 | 1 | 1 |
| 12 | 0x6e3b6e | 0x6e3b76 | 1 | 1 |
| 13 | 0x6e3b64 | 0x6e3b6c | 1 | 1 |
| 14 | 0x6e3b57 | 0x6e3b5f | 1 | 1 |
| 15 | 0x6e3b4a | 0x6e3b52 | 1 | 1 |
| 16 | 0x6e3b3d | 0x6e3b45 | 1 | 1 |
| 17 | 0x6e3b30 | 0x6e3b38 | 1 | 1 |
| 18 | 0x6e3b23 | 0x6e3b2b | 1 | 1 |
| 19 | 0x6e3be4 | 0x6e3bfb | 19 | 2 |
| 20 | 0x6e3c05 | 0x6e3c09 | 1 | 0 |
| 21 | 0x6e3bfd | 0x6e3c02 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x822130, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006e3b00["FUN_006e3b00"]
    FUN_0064ae90_caller["FUN_0064ae90"]
    FUN_0064ae90_caller --> FUN_006e3b00
    FUN_0064d9a0_caller["FUN_0064d9a0"]
    FUN_0064d9a0_caller --> FUN_006e3b00
    FUN_00646410_caller["FUN_00646410"]
    FUN_00646410_caller --> FUN_006e3b00
    FUN_0064b2d0_caller["FUN_0064b2d0"]
    FUN_0064b2d0_caller --> FUN_006e3b00
    FUN_00642700_caller["FUN_00642700"]
    FUN_00642700_caller --> FUN_006e3b00
    FUN_00647690_caller["FUN_00647690"]
    FUN_00647690_caller --> FUN_006e3b00
    FUN_0064b3e0_caller["FUN_0064b3e0"]
    FUN_0064b3e0_caller --> FUN_006e3b00
    FUN_006513a0_caller["FUN_006513a0"]
    FUN_006513a0_caller --> FUN_006e3b00
    FUN_00646600_caller["FUN_00646600"]
    FUN_00646600_caller --> FUN_006e3b00
    FUN_0064ac00_caller["FUN_0064ac00"]
    FUN_0064ac00_caller --> FUN_006e3b00
    FUN_0064cce0_caller["FUN_0064cce0"]
    FUN_0064cce0_caller --> FUN_006e3b00
    FUN_00645fa0_caller["FUN_00645fa0"]
    FUN_00645fa0_caller --> FUN_006e3b00
    FUN_00648e90_caller["FUN_00648e90"]
    FUN_00648e90_caller --> FUN_006e3b00
    FUN_0063c840_caller["FUN_0063c840"]
    FUN_0063c840_caller --> FUN_006e3b00
    FUN_00639fc0_caller["FUN_00639fc0"]
    FUN_00639fc0_caller --> FUN_006e3b00
    FUN_006e3d10_caller["FUN_006e3d10"]
    FUN_006e3d10_caller --> FUN_006e3b00
    FUN_00647330_caller["FUN_00647330"]
    FUN_00647330_caller --> FUN_006e3b00
    FUN_00822130_callee["FUN_00822130"]
    FUN_006e3b00 -->|"call"| FUN_00822130_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006e3b00 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0064ae90` | `—` | `0x64ae90` |
| `FUN_0064d9a0` | `—` | `0x64d9a0` |
| `FUN_00646410` | `—` | `0x646410` |
| `FUN_0064b2d0` | `—` | `0x64b2d0` |
| `FUN_00642700` | `—` | `0x642700` |
| `FUN_00647690` | `—` | `0x647690` |
| `FUN_0064b3e0` | `—` | `0x64b3e0` |
| `FUN_006513a0` | `—` | `0x6513a0` |
| `FUN_00646600` | `—` | `0x646600` |
| `FUN_0064ac00` | `—` | `0x64ac00` |
| `FUN_0064cce0` | `—` | `0x64cce0` |
| `FUN_00645fa0` | `—` | `0x645fa0` |
| `FUN_00648e90` | `—` | `0x648e90` |
| `FUN_0063c840` | `—` | `0x63c840` |
| `FUN_00639fc0` | `—` | `0x639fc0` |
| `FUN_006e3d10` | `—` | `0x6e3d10` |
| `FUN_00647330` | `—` | `0x647330` |
| `FUN_00648100` | `—` | `0x648100` |
| `FUN_00648330` | `—` | `0x648330` |
| `FUN_0064ae00` | `—` | `0x64ae00` |
| `FUN_0064e4bb` | `—` | `0x64e4bb` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00822130` | `—` | `0x822130` | `0x6e3bee` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6e3bf3` | No | No |  |

## Reference Graph

**Incoming:** 22 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6e3d90` | FUN_006e3d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x651802` | FUN_006513a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64e4c9` | FUN_0064e4bb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x639fd5` | FUN_00639fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64272c` | FUN_00642700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64ae38` | FUN_0064ae00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64aeff` | FUN_0064ae90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b332` | FUN_0064b2d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b404` | FUN_0064b3e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64aca8` | FUN_0064ac00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64da5c` | FUN_0064d9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x646463` | FUN_00646410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63c889` | FUN_0063c840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x646653` | FUN_00646600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x645ff3` | FUN_00645fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648152` | FUN_00648100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648373` | FUN_00648330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648ed2` | FUN_00648e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64d89c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x647441` | FUN_00647330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6476d3` | FUN_00647690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64cd26` | FUN_0064cce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
