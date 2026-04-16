# Function: `FUN_005cc11e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5cc11e` |
| **Signature** | `undefined FUN_005cc11e(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x5cc11e\n0x5cc11e"]
    BB1["Block 1\n0x5cc120\n0x5cc134"]
    BB2["Block 2\n0x5cc136\n0x5cc13f"]
    BB3["Block 3\n0x5cc141\n0x5cc143"]
    BB4["Block 4\n0x5cc146\n0x5cc150"]
    BB5["Block 5\n0x5cc152\n0x5cc154"]
    BB6["Block 6\n0x5cc156\n0x5cc15f"]
    BB7["Block 7\n0x5cc161\n0x5cc163"]
    BB8["Block 8\n0x5cc166\n0x5cc174"]
    BB9["Block 9\n0x5cc176\n0x5cc178"]
    BB10["Block 10\n0x5cc195\n0x5cc1a0"]
    BB11["Block 11\n0x5cc1a2\n0x5cc1d7"]
    BB12["Block 12\n0x5cc1de\n0x5cc1ef"]
    BB13["Block 13\n0x5cc100\n0x5cc189"]
    BB14["Block 14\n0x5cc104\n0x5cc10d"]
    BB15["Block 15\n0x5cc18e\n0x5cc194"]
    BB16["Block 16\n0x5cc114\n0x5cc119"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB15
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB15
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB5
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5cc11e | 0x5cc11e | 0 | 2 |
| 1 | 0x5cc120 | 0x5cc134 | 2 | 2 |
| 2 | 0x5cc136 | 0x5cc13f | 1 | 2 |
| 3 | 0x5cc141 | 0x5cc143 | 1 | 1 |
| 4 | 0x5cc146 | 0x5cc150 | 2 | 2 |
| 5 | 0x5cc152 | 0x5cc154 | 3 | 2 |
| 6 | 0x5cc156 | 0x5cc15f | 1 | 2 |
| 7 | 0x5cc161 | 0x5cc163 | 1 | 1 |
| 8 | 0x5cc166 | 0x5cc174 | 2 | 2 |
| 9 | 0x5cc176 | 0x5cc178 | 1 | 2 |
| 10 | 0x5cc195 | 0x5cc1a0 | 1 | 2 |
| 11 | 0x5cc1a2 | 0x5cc1d7 | 1 | 1 |
| 12 | 0x5cc1de | 0x5cc1ef | 2 | 0 |
| 13 | 0x5cc100 | 0x5cc189 | 1 | 2 |
| 14 | 0x5cc104 | 0x5cc10d | 1 | 2 |
| 15 | 0x5cc18e | 0x5cc194 | 3 | 0 |
| 16 | 0x5cc114 | 0x5cc119 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `in_ZF` | local | 1 |
| `uVar2` | local | 6 |
| `unaff_EBP` | local | 1 |
| `unaff_EBX` | local | 1 |
| `unaff_EDI` | local | 9 |
| `unaff_ESI` | local | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x402224, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005cc11e["FUN_005cc11e"]
    FUN_00402224_caller["FUN_00402224"]
    FUN_00402224_caller --> FUN_005cc11e
    None_callee[""]
    FUN_005cc11e --->|"indirect"| None_callee
    FUN_00402224_callee["FUN_00402224"]
    FUN_005cc11e -->|"call"| FUN_00402224_callee
    None_callee[""]
    FUN_005cc11e --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cc11e --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cc11e --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00402224` | `—` | `0x402224` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cc105` | Yes | No |  |
| `FUN_00402224` | `—` | `0x402224` | `0x5cc119` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cc137` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cc157` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cc1c7` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x402229` | FUN_00402224 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x5cc152` | FUN_005cc11e | FUN_005cc11e | — | CONDITIONAL_JUMP | No | Yes |
