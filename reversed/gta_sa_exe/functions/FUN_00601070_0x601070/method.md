# Function: `FUN_00601070`

| Property | Value |
| -------- | ----- |
| **Address** | `0x601070` |
| **Signature** | `undefined FUN_00601070(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x601070\n0x60107d"]
    BB1["Block 1\n0x60107f\n0x60108b"]
    BB2["Block 2\n0x601091\n0x601094"]
    BB3["Block 3\n0x60108d\n0x601090"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x601070 | 0x60107d | 0 | 2 |
| 1 | 0x60107f | 0x60108b | 1 | 2 |
| 2 | 0x601091 | 0x601094 | 2 | 0 |
| 3 | 0x60108d | 0x601090 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6819d0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00601070["FUN_00601070"]
    FUN_004e6ae0_caller["FUN_004e6ae0"]
    FUN_004e6ae0_caller --> FUN_00601070
    FUN_005f1cb0_caller["FUN_005f1cb0"]
    FUN_005f1cb0_caller --> FUN_00601070
    FUN_0041fa99_caller["FUN_0041fa99"]
    FUN_0041fa99_caller --> FUN_00601070
    FUN_00516b20_caller["FUN_00516b20"]
    FUN_00516b20_caller --> FUN_00601070
    FUN_00441770_caller["FUN_00441770"]
    FUN_00441770_caller --> FUN_00601070
    FUN_0058eaf0_caller["FUN_0058eaf0"]
    FUN_0058eaf0_caller --> FUN_00601070
    FUN_004e71e0_caller["FUN_004e71e0"]
    FUN_004e71e0_caller --> FUN_00601070
    FUN_005e65a0_caller["FUN_005e65a0"]
    FUN_005e65a0_caller --> FUN_00601070
    FUN_004dae40_caller["FUN_004dae40"]
    FUN_004dae40_caller --> FUN_00601070
    FUN_00602c00_caller["FUN_00602c00"]
    FUN_00602c00_caller --> FUN_00601070
    FUN_005e1fa0_caller["FUN_005e1fa0"]
    FUN_005e1fa0_caller --> FUN_00601070
    FUN_0056f8d0_caller["FUN_0056f8d0"]
    FUN_0056f8d0_caller --> FUN_00601070
    FUN_006c34e6_caller["FUN_006c34e6"]
    FUN_006c34e6_caller --> FUN_00601070
    FUN_0067de15_caller["FUN_0067de15"]
    FUN_0067de15_caller --> FUN_00601070
    FUN_00522d4c_caller["FUN_00522d4c"]
    FUN_00522d4c_caller --> FUN_00601070
    FUN_00520690_caller["FUN_00520690"]
    FUN_00520690_caller --> FUN_00601070
    FUN_005e8cd0_caller["FUN_005e8cd0"]
    FUN_005e8cd0_caller --> FUN_00601070
    FUN_006819d0_callee["FUN_006819d0"]
    FUN_00601070 -->|"call"| FUN_006819d0_callee
    None_callee[""]
    FUN_00601070 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e6ae0` | `—` | `0x4e6ae0` |
| `FUN_005f1cb0` | `—` | `0x5f1cb0` |
| `FUN_0041fa99` | `—` | `0x41fa99` |
| `FUN_00516b20` | `—` | `0x516b20` |
| `FUN_00441770` | `—` | `0x441770` |
| `FUN_0058eaf0` | `—` | `0x58eaf0` |
| `FUN_004e71e0` | `—` | `0x4e71e0` |
| `FUN_005e65a0` | `—` | `0x5e65a0` |
| `FUN_004dae40` | `—` | `0x4dae40` |
| `FUN_00602c00` | `—` | `0x602c00` |
| `FUN_005e1fa0` | `—` | `0x5e1fa0` |
| `FUN_0056f8d0` | `—` | `0x56f8d0` |
| `FUN_006c34e6` | `—` | `0x6c34e6` |
| `FUN_0067de15` | `—` | `0x67de15` |
| `FUN_00522d4c` | `—` | `0x522d4c` |
| `FUN_00520690` | `—` | `0x520690` |
| `FUN_005e8cd0` | `—` | `0x5e8cd0` |
| `FUN_01564860` | `—` | `0x1564860` |
| `FUN_005e1b10` | `—` | `0x5e1b10` |
| `FUN_00589650` | `—` | `0x589650` |
| `FUN_00689640` | `—` | `0x689640` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006819d0` | `—` | `0x6819d0` | `0x601074` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x601083` | Yes | No |  |

## Reference Graph

**Incoming:** 44 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x520c89` | FUN_00520690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x516cd9` | FUN_00516b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x522ebf` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x522ed6` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5233d2` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5233e1` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x523a12` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67de5b` | FUN_0067de15 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67de7e` | FUN_0067de15 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e752f` | FUN_004e71e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4daf37` | FUN_004dae40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1ce0` | FUN_005f1cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e6afe` | FUN_004e6ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e8d37` | FUN_005e8cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e9505` | FUN_005e8cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e1b33` | FUN_005e1b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e2058` | FUN_005e1fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e22cc` | FUN_005e1fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e235e` | FUN_005e1fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e24e7` | FUN_005e1fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x602cb5` | FUN_00602c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c3a66` | FUN_006c34e6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e65af` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e65c4` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e783e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60ed47` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60f27b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4417bf` | FUN_00441770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x633640` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68983d` | FUN_00689640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x689853` | FUN_00689640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4204e6` | FUN_0041fa99 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x479e0e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x479e21` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4728b5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4728c4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156498e` | FUN_01564860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5707f4` | FUN_0056f8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x570843` | FUN_0056f8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5714ca` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x589765` | FUN_00589650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x589a7b` | FUN_00589650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58eff6` | FUN_0058eaf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58f06f` | FUN_0058eaf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
