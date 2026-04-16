# Function: `FUN_004d1a50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d1a50` |
| **Signature** | `undefined FUN_004d1a50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x4d1a50\n0x4d1aee"]
    BB1["Block 1\n0x4d1af0\n0x4d1af3"]
    BB2["Block 2\n0x4d1af6\n0x4d1afb"]
    BB3["Block 3\n0x4d1afd\n0x4d1b0e"]
    BB4["Block 4\n0x4d1b10\n0x4d1b16"]
    BB5["Block 5\n0x4d1b18\n0x4d1b1f"]
    BB6["Block 6\n0x4d1b23\n0x4d1b2b"]
    BB7["Block 7\n0x4d1b2d\n0x4d1b30"]
    BB8["Block 8\n0x4d1b32\n0x4d1b39"]
    BB9["Block 9\n0x4d1b3b\n0x4d1b42"]
    BB10["Block 10\n0x4d1b44\n0x4d1b4f"]
    BB11["Block 11\n0x4d1b51\n0x4d1b89"]
    BB12["Block 12\n0x4d1b8d\n0x4d1b95"]
    BB13["Block 13\n0x4d1b97\n0x4d1b9e"]
    BB14["Block 14\n0x4d1ba4\n0x4d1c03"]
    BB15["Block 15\n0x4d1c09\n0x4d1c39"]
    BB16["Block 16\n0x4d1c3b\n0x4d1c63"]
    BB17["Block 17\n0x4d1c65\n0x4d1c90"]
    BB18["Block 18\n0x4d1c94\n0x4d1c9f"]
    BB19["Block 19\n0x4d1ca5\n0x4d1cac"]
    BB20["Block 20\n0x4d1cae\n0x4d1cd0"]
    BB21["Block 21\n0x4d1cd3\n0x4d1cda"]
    BB22["Block 22\n0x4d1ce0\n0x4d1d26"]
    BB23["Block 23\n0x4d1d28\n0x4d1d44"]
    BB24["Block 24\n0x4d1d47\n0x4d1d97"]
    BB25["Block 25\n0x4d1d9a\n0x4d1da1"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB8
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB13
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d1a50 | 0x4d1aee | 0 | 2 |
| 1 | 0x4d1af0 | 0x4d1af3 | 1 | 1 |
| 2 | 0x4d1af6 | 0x4d1afb | 2 | 2 |
| 3 | 0x4d1afd | 0x4d1b0e | 1 | 2 |
| 4 | 0x4d1b10 | 0x4d1b16 | 1 | 2 |
| 5 | 0x4d1b18 | 0x4d1b1f | 1 | 1 |
| 6 | 0x4d1b23 | 0x4d1b2b | 4 | 2 |
| 7 | 0x4d1b2d | 0x4d1b30 | 2 | 1 |
| 8 | 0x4d1b32 | 0x4d1b39 | 2 | 2 |
| 9 | 0x4d1b3b | 0x4d1b42 | 1 | 2 |
| 10 | 0x4d1b44 | 0x4d1b4f | 1 | 2 |
| 11 | 0x4d1b51 | 0x4d1b89 | 1 | 1 |
| 12 | 0x4d1b8d | 0x4d1b95 | 4 | 2 |
| 13 | 0x4d1b97 | 0x4d1b9e | 2 | 2 |
| 14 | 0x4d1ba4 | 0x4d1c03 | 1 | 2 |
| 15 | 0x4d1c09 | 0x4d1c39 | 1 | 2 |
| 16 | 0x4d1c3b | 0x4d1c63 | 1 | 2 |
| 17 | 0x4d1c65 | 0x4d1c90 | 1 | 1 |
| 18 | 0x4d1c94 | 0x4d1c9f | 5 | 2 |
| 19 | 0x4d1ca5 | 0x4d1cac | 1 | 2 |
| 20 | 0x4d1cae | 0x4d1cd0 | 1 | 1 |
| 21 | 0x4d1cd3 | 0x4d1cda | 2 | 2 |
| 22 | 0x4d1ce0 | 0x4d1d26 | 1 | 2 |
| 23 | 0x4d1d28 | 0x4d1d44 | 1 | 1 |
| 24 | 0x4d1d47 | 0x4d1d97 | 2 | 1 |
| 25 | 0x4d1d9a | 0x4d1da1 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar6` | local | 1 |
| `bVar8` | local | 4 |
| `fStack_10` | local | 8 |
| `fStack_14` | local | 10 |
| `fStack_18` | local | 10 |
| `fStack_1c` | local | 10 |
| `fStack_20` | local | 10 |
| `fStack_24` | local | 11 |
| `fStack_28` | local | 11 |
| `fStack_2c` | local | 11 |
| `fStack_30` | local | 11 |
| `fStack_34` | local | 11 |
| `fStack_38` | local | 11 |
| `fStack_3c` | local | 11 |
| `fStack_4` | local | 8 |
| `fStack_40` | local | 11 |
| `fStack_44` | local | 11 |
| `fStack_48` | local | 8 |
| `fStack_4c` | local | 8 |
| `fStack_50` | local | 8 |
| `fStack_54` | local | 4 |
| `fStack_58` | local | 4 |
| `fStack_5c` | local | 4 |
| `fStack_64` | local | 5 |
| `fStack_8` | local | 8 |
| `fStack_c` | local | 8 |
| `iVar7` | local | 5 |
| `in_EAX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar2` | local | 1 |
| `pfVar4` | local | 1 |
| `pfVar5` | local | 2 |
| `piVar1` | local | 1 |
| `piVar10` | local | 4 |
| `piVar9` | local | 6 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4cfc50, 8) |
| call_arg | callee: (ram, 0x4d06c0, 8) |
| call_arg | callee: (ram, 0x4cfd90, 8) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x4d1610, 8) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d1a50["FUN_004d1a50"]
    FUN_004cfc50_callee["FUN_004cfc50"]
    FUN_004d1a50 -->|"call"| FUN_004cfc50_callee
    FUN_004d06c0_callee["FUN_004d06c0"]
    FUN_004d1a50 -->|"call"| FUN_004d06c0_callee
    FUN_004cfd90_callee["FUN_004cfd90"]
    FUN_004d1a50 -->|"call"| FUN_004cfd90_callee
    FUN_004d1610_callee["FUN_004d1610"]
    FUN_004d1a50 -->|"call"| FUN_004d1610_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004cfc50` | `—` | `0x4cfc50` | `0x4d1b64` | No | No |  |
| `FUN_004d06c0` | `—` | `0x4d06c0` | `0x4d1bc1` | No | No |  |
| `FUN_004cfd90` | `—` | `0x4cfd90` | `0x4d1c6b` | No | No |  |
| `FUN_004d1610` | `—` | `0x4d1610` | `0x4d1cb2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d2bb5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
