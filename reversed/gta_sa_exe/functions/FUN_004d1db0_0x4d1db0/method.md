# Function: `FUN_004d1db0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d1db0` |
| **Signature** | `undefined FUN_004d1db0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x4d1db0\n0x4d1e4e"]
    BB1["Block 1\n0x4d1e50\n0x4d1e53"]
    BB2["Block 2\n0x4d1e56\n0x4d1e5b"]
    BB3["Block 3\n0x4d1e5d\n0x4d1e69"]
    BB4["Block 4\n0x4d1e6b\n0x4d1e72"]
    BB5["Block 5\n0x4d1e76\n0x4d1e7e"]
    BB6["Block 6\n0x4d1e80\n0x4d1e83"]
    BB7["Block 7\n0x4d1e85\n0x4d1e8c"]
    BB8["Block 8\n0x4d1e8e\n0x4d1e95"]
    BB9["Block 9\n0x4d1e97\n0x4d1ea2"]
    BB10["Block 10\n0x4d1ea4\n0x4d1edc"]
    BB11["Block 11\n0x4d1ee0\n0x4d1ee8"]
    BB12["Block 12\n0x4d1ef0\n0x4d1ef7"]
    BB13["Block 13\n0x4d1efd\n0x4d1f5c"]
    BB14["Block 14\n0x4d1f62\n0x4d1f92"]
    BB15["Block 15\n0x4d1f94\n0x4d1fbc"]
    BB16["Block 16\n0x4d1fbe\n0x4d1fe9"]
    BB17["Block 17\n0x4d1fed\n0x4d1ff8"]
    BB18["Block 18\n0x4d1ffe\n0x4d2005"]
    BB19["Block 19\n0x4d2007\n0x4d2029"]
    BB20["Block 20\n0x4d202c\n0x4d2033"]
    BB21["Block 21\n0x4d2039\n0x4d207f"]
    BB22["Block 22\n0x4d2081\n0x4d209d"]
    BB23["Block 23\n0x4d20a0\n0x4d20f0"]
    BB24["Block 24\n0x4d20f3\n0x4d20fa"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB7
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB12
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d1db0 | 0x4d1e4e | 0 | 2 |
| 1 | 0x4d1e50 | 0x4d1e53 | 1 | 1 |
| 2 | 0x4d1e56 | 0x4d1e5b | 2 | 2 |
| 3 | 0x4d1e5d | 0x4d1e69 | 1 | 2 |
| 4 | 0x4d1e6b | 0x4d1e72 | 1 | 1 |
| 5 | 0x4d1e76 | 0x4d1e7e | 3 | 2 |
| 6 | 0x4d1e80 | 0x4d1e83 | 2 | 1 |
| 7 | 0x4d1e85 | 0x4d1e8c | 2 | 2 |
| 8 | 0x4d1e8e | 0x4d1e95 | 1 | 2 |
| 9 | 0x4d1e97 | 0x4d1ea2 | 1 | 2 |
| 10 | 0x4d1ea4 | 0x4d1edc | 1 | 1 |
| 11 | 0x4d1ee0 | 0x4d1ee8 | 4 | 2 |
| 12 | 0x4d1ef0 | 0x4d1ef7 | 2 | 2 |
| 13 | 0x4d1efd | 0x4d1f5c | 1 | 2 |
| 14 | 0x4d1f62 | 0x4d1f92 | 1 | 2 |
| 15 | 0x4d1f94 | 0x4d1fbc | 1 | 2 |
| 16 | 0x4d1fbe | 0x4d1fe9 | 1 | 1 |
| 17 | 0x4d1fed | 0x4d1ff8 | 5 | 2 |
| 18 | 0x4d1ffe | 0x4d2005 | 1 | 2 |
| 19 | 0x4d2007 | 0x4d2029 | 1 | 1 |
| 20 | 0x4d202c | 0x4d2033 | 2 | 2 |
| 21 | 0x4d2039 | 0x4d207f | 1 | 2 |
| 22 | 0x4d2081 | 0x4d209d | 1 | 1 |
| 23 | 0x4d20a0 | 0x4d20f0 | 2 | 1 |
| 24 | 0x4d20f3 | 0x4d20fa | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar5` | local | 1 |
| `bVar7` | local | 4 |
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
| `iVar6` | local | 5 |
| `in_EAX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar2` | local | 1 |
| `pfVar3` | local | 1 |
| `pfVar4` | local | 2 |
| `piVar1` | local | 1 |
| `piVar8` | local | 3 |
| `piVar9` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4cfe60, 8) |
| call_arg | callee: (ram, 0x4d08d0, 8) |
| call_arg | callee: (ram, 0x4d0000, 8) |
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
    FUN_004d1db0["FUN_004d1db0"]
    FUN_004cfe60_callee["FUN_004cfe60"]
    FUN_004d1db0 -->|"call"| FUN_004cfe60_callee
    FUN_004d08d0_callee["FUN_004d08d0"]
    FUN_004d1db0 -->|"call"| FUN_004d08d0_callee
    FUN_004d0000_callee["FUN_004d0000"]
    FUN_004d1db0 -->|"call"| FUN_004d0000_callee
    FUN_004d1610_callee["FUN_004d1610"]
    FUN_004d1db0 -->|"call"| FUN_004d1610_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004cfe60` | `—` | `0x4cfe60` | `0x4d1eb7` | No | No |  |
| `FUN_004d08d0` | `—` | `0x4d08d0` | `0x4d1f1a` | No | No |  |
| `FUN_004d0000` | `—` | `0x4d0000` | `0x4d1fc4` | No | No |  |
| `FUN_004d1610` | `—` | `0x4d1610` | `0x4d200b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d2e5f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
