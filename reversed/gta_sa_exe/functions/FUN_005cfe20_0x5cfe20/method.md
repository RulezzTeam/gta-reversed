# Function: `FUN_005cfe20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5cfe20` |
| **Signature** | `undefined FUN_005cfe20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x5cfe20\n0x5cfe2b"]
    BB1["Block 1\n0x5cff58\n0x5cff60"]
    BB2["Block 2\n0x5cfe31\n0x5cfe34"]
    BB3["Block 3\n0x5cfe36\n0x5cfe37"]
    BB4["Block 4\n0x5cfe44\n0x5cfe4f"]
    BB5["Block 5\n0x5cfe51\n0x5cfe5a"]
    BB6["Block 6\n0x5cfe90\n0x5cfe96"]
    BB7["Block 7\n0x5cfe5c\n0x5cfe5f"]
    BB8["Block 8\n0x5cfe61\n0x5cfe7e"]
    BB9["Block 9\n0x5cfe81\n0x5cfe8b"]
    BB10["Block 10\n0x5cfe39\n0x5cfe3f"]
    BB11["Block 11\n0x5cfe9b\n0x5cfea1"]
    BB12["Block 12\n0x5cfea7\n0x5cfead"]
    BB13["Block 13\n0x5cfef0\n0x5cff04"]
    BB14["Block 14\n0x5cff18\n0x5cff1b"]
    BB15["Block 15\n0x5cff1d\n0x5cff20"]
    BB16["Block 16\n0x5cff22\n0x5cff25"]
    BB17["Block 17\n0x5cff06\n0x5cff09"]
    BB18["Block 18\n0x5cff0b\n0x5cff0e"]
    BB19["Block 19\n0x5cff10\n0x5cff16"]
    BB20["Block 20\n0x5cff27\n0x5cff42"]
    BB21["Block 21\n0x5cfeaf\n0x5cfeb8"]
    BB22["Block 22\n0x5cfee0\n0x5cfeee"]
    BB23["Block 23\n0x5cfeba\n0x5cfebb"]
    BB24["Block 24\n0x5cfec1\n0x5cfede"]
    BB25["Block 25\n0x5cff48\n0x5cff56"]
    BB26["Block 26\n0x5cff63\n0x5cff63"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB26
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB26
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB26
    BB10 -->|"fallthrough"| BB26
    BB11 -->|"branch false"| BB25
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB21
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB17
    BB14 -->|"branch false"| BB20
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB22
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB26
    BB20 -->|"fallthrough"| BB25
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB26
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5cfe20 | 0x5cfe2b | 0 | 2 |
| 1 | 0x5cff58 | 0x5cff60 | 1 | 1 |
| 2 | 0x5cfe31 | 0x5cfe34 | 1 | 2 |
| 3 | 0x5cfe36 | 0x5cfe37 | 1 | 2 |
| 4 | 0x5cfe44 | 0x5cfe4f | 1 | 2 |
| 5 | 0x5cfe51 | 0x5cfe5a | 1 | 2 |
| 6 | 0x5cfe90 | 0x5cfe96 | 2 | 1 |
| 7 | 0x5cfe5c | 0x5cfe5f | 1 | 2 |
| 8 | 0x5cfe61 | 0x5cfe7e | 1 | 1 |
| 9 | 0x5cfe81 | 0x5cfe8b | 2 | 1 |
| 10 | 0x5cfe39 | 0x5cfe3f | 1 | 1 |
| 11 | 0x5cfe9b | 0x5cfea1 | 1 | 2 |
| 12 | 0x5cfea7 | 0x5cfead | 1 | 2 |
| 13 | 0x5cfef0 | 0x5cff04 | 1 | 2 |
| 14 | 0x5cff18 | 0x5cff1b | 1 | 2 |
| 15 | 0x5cff1d | 0x5cff20 | 1 | 2 |
| 16 | 0x5cff22 | 0x5cff25 | 1 | 2 |
| 17 | 0x5cff06 | 0x5cff09 | 1 | 2 |
| 18 | 0x5cff0b | 0x5cff0e | 1 | 2 |
| 19 | 0x5cff10 | 0x5cff16 | 1 | 1 |
| 20 | 0x5cff27 | 0x5cff42 | 5 | 1 |
| 21 | 0x5cfeaf | 0x5cfeb8 | 1 | 2 |
| 22 | 0x5cfee0 | 0x5cfeee | 2 | 1 |
| 23 | 0x5cfeba | 0x5cfebb | 1 | 2 |
| 24 | 0x5cfec1 | 0x5cfede | 1 | 1 |
| 25 | 0x5cff48 | 0x5cff56 | 4 | 1 |
| 26 | 0x5cff63 | 0x5cff63 | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `iVar3` | local | 1 |
| `iVar4` | local | 1 |
| `iVar5` | local | 1 |
| `piVar2` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x40838d, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005cfe20["FUN_005cfe20"]
    FUN_005cffb0_caller["FUN_005cffb0"]
    FUN_005cffb0_caller --> FUN_005cfe20
    None_callee[""]
    FUN_005cfe20 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cfe20 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cfe20 --->|"indirect"| None_callee
    FUN_0040838d_callee["FUN_0040838d"]
    FUN_005cfe20 -->|"call"| FUN_0040838d_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005cffb0` | `—` | `0x5cffb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cfe7b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cfedb` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cff42` | Yes | No |  |
| `FUN_0040838d` | `—` | `0x40838d` | `0x5cff63` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d0001` | FUN_005cffb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
