# Function: `FUN_004d0570`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d0570` |
| **Signature** | `undefined FUN_004d0570(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x4d0570\n0x4d057d"]
    BB1["Block 1\n0x4d0585\n0x4d05a1"]
    BB2["Block 2\n0x4d05a3\n0x4d05af"]
    BB3["Block 3\n0x4d05b1\n0x4d05bc"]
    BB4["Block 4\n0x4d0631\n0x4d0644"]
    BB5["Block 5\n0x4d05be\n0x4d05c4"]
    BB6["Block 6\n0x4d05c6\n0x4d05d5"]
    BB7["Block 7\n0x4d05e1\n0x4d05e7"]
    BB8["Block 8\n0x4d05d7\n0x4d05df"]
    BB9["Block 9\n0x4d05ea\n0x4d0610"]
    BB10["Block 10\n0x4d0612\n0x4d061c"]
    BB11["Block 11\n0x4d061e\n0x4d0620"]
    BB12["Block 12\n0x4d0624\n0x4d0630"]
    BB13["Block 13\n0x4d057f\n0x4d0584"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB13
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB2
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d0570 | 0x4d057d | 0 | 2 |
| 1 | 0x4d0585 | 0x4d05a1 | 1 | 2 |
| 2 | 0x4d05a3 | 0x4d05af | 2 | 2 |
| 3 | 0x4d05b1 | 0x4d05bc | 1 | 2 |
| 4 | 0x4d0631 | 0x4d0644 | 1 | 0 |
| 5 | 0x4d05be | 0x4d05c4 | 1 | 1 |
| 6 | 0x4d05c6 | 0x4d05d5 | 2 | 2 |
| 7 | 0x4d05e1 | 0x4d05e7 | 1 | 1 |
| 8 | 0x4d05d7 | 0x4d05df | 1 | 1 |
| 9 | 0x4d05ea | 0x4d0610 | 2 | 2 |
| 10 | 0x4d0612 | 0x4d061c | 2 | 2 |
| 11 | 0x4d061e | 0x4d0620 | 1 | 1 |
| 12 | 0x4d0624 | 0x4d0630 | 2 | 0 |
| 13 | 0x4d057f | 0x4d0584 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar4` | local | 3 |
| `in_ECX` | local | 1 |
| `sVar1` | local | 1 |
| `sVar3` | local | 4 |
| `uVar5` | local | 5 |
| `uVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d0350, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004d0570["FUN_004d0570"]
    FUN_004d08e9_caller["FUN_004d08e9"]
    FUN_004d08e9_caller --> FUN_004d0570
    FUN_004d0350_callee["FUN_004d0350"]
    FUN_004d0570 -->|"call"| FUN_004d0350_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d08e9` | `—` | `0x4d08e9` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d0350` | `—` | `0x4d0350` | `0x4d0624` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d0942` | FUN_004d08e9 | — | UNCONDITIONAL_CALL | Yes | Yes |
