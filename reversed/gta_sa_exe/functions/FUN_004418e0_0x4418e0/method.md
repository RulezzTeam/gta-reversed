# Function: `FUN_004418e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4418e0` |
| **Signature** | `undefined FUN_004418e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x4418e0\n0x44190d"]
    BB1["Block 1\n0x441913\n0x44195e"]
    BB2["Block 2\n0x441960\n0x441962"]
    BB3["Block 3\n0x441964\n0x441993"]
    BB4["Block 4\n0x441995\n0x4419c3"]
    BB5["Block 5\n0x4419c9\n0x4419e1"]
    BB6["Block 6\n0x4419e7\n0x441a2e"]
    BB7["Block 7\n0x441a30\n0x441a32"]
    BB8["Block 8\n0x441a34\n0x441a61"]
    BB9["Block 9\n0x441a63\n0x441a91"]
    BB10["Block 10\n0x441a97\n0x441aaf"]
    BB11["Block 11\n0x441ab5\n0x441afc"]
    BB12["Block 12\n0x441afe\n0x441b00"]
    BB13["Block 13\n0x441b02\n0x441b2f"]
    BB14["Block 14\n0x441b31\n0x441b58"]
    BB15["Block 15\n0x441b5d\n0x441b66"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4418e0 | 0x44190d | 0 | 2 |
| 1 | 0x441913 | 0x44195e | 1 | 2 |
| 2 | 0x441960 | 0x441962 | 1 | 2 |
| 3 | 0x441964 | 0x441993 | 2 | 2 |
| 4 | 0x441995 | 0x4419c3 | 1 | 1 |
| 5 | 0x4419c9 | 0x4419e1 | 4 | 2 |
| 6 | 0x4419e7 | 0x441a2e | 1 | 2 |
| 7 | 0x441a30 | 0x441a32 | 1 | 2 |
| 8 | 0x441a34 | 0x441a61 | 2 | 2 |
| 9 | 0x441a63 | 0x441a91 | 1 | 1 |
| 10 | 0x441a97 | 0x441aaf | 4 | 2 |
| 11 | 0x441ab5 | 0x441afc | 1 | 2 |
| 12 | 0x441afe | 0x441b00 | 1 | 2 |
| 13 | 0x441b02 | 0x441b2f | 2 | 2 |
| 14 | 0x441b31 | 0x441b58 | 1 | 0 |
| 15 | 0x441b5d | 0x441b66 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_18` | local | 7 |
| `fVar1` | local | 2 |
| `fVar2` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | float |
| parameter | param_2 | float |
| parameter | param_1 | float |
| parameter | param_8 | float * |
| parameter | param_7 | char |
| parameter | param_6 | float |
| parameter | param_5 | float |
| parameter | param_4 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x558e40, 8) |
| global_write | addr: (stack, 0x20, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x558e40, 8) |
| global_write | addr: (stack, 0x20, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x558e40, 8) |
| global_write | addr: (stack, 0x20, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_004418e0["FUN_004418e0"]
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_004418e0 -->|"call"| FUN_00558e40_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_004418e0 -->|"call"| FUN_00558e40_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_004418e0 -->|"call"| FUN_00558e40_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4418f2` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4419ce` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x441a9c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6f8a5c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f8b0a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
