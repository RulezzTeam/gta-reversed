# Function: `FUN_00444300`

| Property | Value |
| -------- | ----- |
| **Address** | `0x444300` |
| **Signature** | `undefined FUN_00444300(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x444300\n0x44430a"]
    BB1["Block 1\n0x44444e\n0x444482"]
    BB2["Block 2\n0x444484\n0x444484"]
    BB3["Block 3\n0x44448a\n0x444493"]
    BB4["Block 4\n0x444310\n0x4443ed"]
    BB5["Block 5\n0x4443f8\n0x4443fa"]
    BB6["Block 6\n0x4443fc\n0x4443fe"]
    BB7["Block 7\n0x444400\n0x444400"]
    BB8["Block 8\n0x4443f4\n0x4443f6"]
    BB9["Block 9\n0x444402\n0x44444d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB4 -->|"switch case"| BB8
    BB4 -->|"switch case"| BB7
    BB4 -->|"switch case"| BB6
    BB4 -->|"switch case"| BB5
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x444300 | 0x44430a | 0 | 2 |
| 1 | 0x44444e | 0x444482 | 1 | 2 |
| 2 | 0x444484 | 0x444484 | 1 | 1 |
| 3 | 0x44448a | 0x444493 | 2 | 0 |
| 4 | 0x444310 | 0x4443ed | 1 | 4 |
| 5 | 0x4443f8 | 0x4443fa | 1 | 1 |
| 6 | 0x4443fc | 0x4443fe | 1 | 1 |
| 7 | 0x444400 | 0x444400 | 1 | 1 |
| 8 | 0x4443f4 | 0x4443f6 | 1 | 1 |
| 9 | 0x444402 | 0x44444d | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_10` | local | 2 |
| `cVar1` | local | 1 |
| `iVar3` | local | 1 |
| `uVar2` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x443b00, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x588be0, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x583820, 8) |
| call_arg | callee: (ram, 0x583d70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00444300["FUN_00444300"]
    FUN_00446610_caller["FUN_00446610"]
    FUN_00446610_caller --> FUN_00444300
    FUN_00443b00_callee["FUN_00443b00"]
    FUN_00444300 -->|"call"| FUN_00443b00_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_00444300 -->|"call"| FUN_006a0050_callee
    FUN_00588be0_callee["FUN_00588be0"]
    FUN_00444300 -->|"call"| FUN_00588be0_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_00444300 -->|"call"| FUN_0056e010_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00444300 -->|"call"| FUN_00821b40_callee
    FUN_00583820_callee["FUN_00583820"]
    FUN_00444300 -->|"call"| FUN_00583820_callee
    FUN_00583d70_callee["FUN_00583d70"]
    FUN_00444300 -->|"call"| FUN_00583d70_callee
    _rand_callee["_rand"]
    FUN_00444300 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00444300 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00446610` | `—` | `0x446610` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00443b00` | `—` | `0x443b00` | `0x444303` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x44432a` | No | No |  |
| `FUN_00588be0` | `—` | `0x588be0` | `0x444330` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x444346` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x44437b` | No | No |  |
| `FUN_00583820` | `—` | `0x583820` | `0x4443d5` | No | No |  |
| `FUN_00583d70` | `—` | `0x583d70` | `0x444403` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x44444e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x444473` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x446e46` | FUN_00446610 | — | UNCONDITIONAL_CALL | Yes | Yes |
