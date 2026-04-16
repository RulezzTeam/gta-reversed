# Function: `FUN_00558ec0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x558ec0` |
| **Signature** | `undefined FUN_00558ec0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x558ec0\n0x558f03"]
    BB1["Block 1\n0x558f07\n0x558f0f"]
    BB2["Block 2\n0x558f11\n0x558f11"]
    BB3["Block 3\n0x558f13\n0x558f1a"]
    BB4["Block 4\n0x558f1c\n0x558f1c"]
    BB5["Block 5\n0x558f1e\n0x558f25"]
    BB6["Block 6\n0x558f27\n0x558f27"]
    BB7["Block 7\n0x558f29\n0x558f31"]
    BB8["Block 8\n0x558f33\n0x558f33"]
    BB9["Block 9\n0x558f35\n0x558f41"]
    BB10["Block 10\n0x558f43\n0x558f43"]
    BB11["Block 11\n0x558f45\n0x558f51"]
    BB12["Block 12\n0x558f53\n0x558f53"]
    BB13["Block 13\n0x558f55\n0x558f61"]
    BB14["Block 14\n0x558f63\n0x558f63"]
    BB15["Block 15\n0x558f65\n0x558f71"]
    BB16["Block 16\n0x558f73\n0x558f7c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x558ec0 | 0x558f03 | 0 | 1 |
| 1 | 0x558f07 | 0x558f0f | 2 | 2 |
| 2 | 0x558f11 | 0x558f11 | 1 | 1 |
| 3 | 0x558f13 | 0x558f1a | 2 | 2 |
| 4 | 0x558f1c | 0x558f1c | 1 | 1 |
| 5 | 0x558f1e | 0x558f25 | 2 | 2 |
| 6 | 0x558f27 | 0x558f27 | 1 | 1 |
| 7 | 0x558f29 | 0x558f31 | 2 | 2 |
| 8 | 0x558f33 | 0x558f33 | 1 | 1 |
| 9 | 0x558f35 | 0x558f41 | 2 | 2 |
| 10 | 0x558f43 | 0x558f43 | 1 | 1 |
| 11 | 0x558f45 | 0x558f51 | 2 | 2 |
| 12 | 0x558f53 | 0x558f53 | 1 | 1 |
| 13 | 0x558f55 | 0x558f61 | 2 | 2 |
| 14 | 0x558f63 | 0x558f63 | 1 | 1 |
| 15 | 0x558f65 | 0x558f71 | 2 | 2 |
| 16 | 0x558f73 | 0x558f7c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 7 |
| `iVar2` | local | 1 |
| `piVar3` | local | 3 |
| `piVar4` | local | 3 |
| `uVar5` | local | 16 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x507020, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00558ec0["FUN_00558ec0"]
    FUN_005d3b40_caller["FUN_005d3b40"]
    FUN_005d3b40_caller --> FUN_00558ec0
    FUN_0055a785_caller["FUN_0055a785"]
    FUN_0055a785_caller --> FUN_00558ec0
    FUN_0055c0c0_caller["FUN_0055c0c0"]
    FUN_0055c0c0_caller --> FUN_00558ec0
    FUN_00507020_callee["FUN_00507020"]
    FUN_00558ec0 -->|"call"| FUN_00507020_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d3b40` | `—` | `0x5d3b40` |
| `FUN_0055a785` | `—` | `0x55a785` |
| `FUN_0055c0c0` | `—` | `0x55c0c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00507020` | `—` | `0x507020` | `0x558ece` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55c12c` | FUN_0055c0c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b344` | FUN_0055a785 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b388` | FUN_0055a785 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3b9e` | FUN_005d3b40 | — | UNCONDITIONAL_CALL | Yes | Yes |
