# Function: `FUN_00747300`

| Property | Value |
| -------- | ----- |
| **Address** | `0x747300` |
| **Signature** | `undefined FUN_00747300(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x747300\n0x74733d"]
    BB1["Block 1\n0x747340\n0x74734d"]
    BB2["Block 2\n0x74734f\n0x74735d"]
    BB3["Block 3\n0x74735f\n0x747380"]
    BB4["Block 4\n0x747382\n0x747390"]
    BB5["Block 5\n0x747392\n0x747392"]
    BB6["Block 6\n0x747392\n0x747392"]
    BB7["Block 7\n0x747394\n0x747394"]
    BB8["Block 8\n0x7473bb\n0x7473e0"]
    BB9["Block 9\n0x74739a\n0x74739a"]
    BB10["Block 10\n0x74739c\n0x74739f"]
    BB11["Block 11\n0x7473a5\n0x7473a6"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x747300 | 0x74733d | 0 | 2 |
| 1 | 0x747340 | 0x74734d | 2 | 2 |
| 2 | 0x74734f | 0x74735d | 1 | 2 |
| 3 | 0x74735f | 0x747380 | 1 | 2 |
| 4 | 0x747382 | 0x747390 | 1 | 1 |
| 5 | 0x747392 | 0x747392 | 2 | 2 |
| 6 | 0x747392 | 0x747392 | 1 | 2 |
| 7 | 0x747394 | 0x747394 | 2 | 2 |
| 8 | 0x7473bb | 0x7473e0 | 1 | 1 |
| 9 | 0x74739a | 0x74739a | 3 | 1 |
| 10 | 0x74739c | 0x74739f | 2 | 2 |
| 11 | 0x7473a5 | 0x7473a6 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `BVar3` | local | 1 |
| `DStack_104` | local | 13 |
| `DVar1` | local | 8 |
| `UVar2` | local | 1 |
| `bVar8` | local | 4 |
| `iVar6` | local | 9 |
| `lpBuffer` | local | 1 |
| `lpString1` | local | 1 |
| `pcVar5` | local | 3 |
| `pcVar7` | local | 3 |
| `uStack_108` | local | 16 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x85813c, 8) |
| call_arg | callee: (ram, 0x858138, 8) |
| call_arg | callee: (ram, 0x821195, 8) |
| call_arg | callee: (ram, 0x858138, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x858134, 8) |
| call_arg | callee: (ram, 0x858130, 8) |
| call_arg | callee: (ram, 0x8213ae, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x8580dc, 8) |
| call_arg | callee: (ram, 0x821195, 8) |
| call_arg | callee: (ram, 0x8580d4, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00747300["FUN_00747300"]
    FUN_004e0bd0_caller["FUN_004e0bd0"]
    FUN_004e0bd0_caller --> FUN_00747300
    FUN_004e0c50_caller["FUN_004e0c50"]
    FUN_004e0c50_caller --> FUN_00747300
    None_callee[""]
    FUN_00747300 -->|"call"| None_callee
    None_callee[""]
    FUN_00747300 -->|"call"| None_callee
    operator_new_callee["operator_new"]
    FUN_00747300 -->|"call"| operator_new_callee
    None_callee[""]
    FUN_00747300 -->|"call"| None_callee
    None_callee[""]
    FUN_00747300 -->|"call"| None_callee
    None_callee[""]
    FUN_00747300 -->|"call"| None_callee
    _free_callee["_free"]
    FUN_00747300 -->|"call"| _free_callee
    None_callee[""]
    FUN_00747300 -->|"call"| None_callee
    operator_new_callee["operator_new"]
    FUN_00747300 -->|"call"| operator_new_callee
    None_callee[""]
    FUN_00747300 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e0bd0` | `—` | `0x4e0bd0` |
| `FUN_004e0c50` | `—` | `0x4e0c50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x85813c` | `—` | `0x85813c` | `0x747312` | No | No |  |
| `0x858138` | `—` | `0x858138` | `0x747320` | No | No |  |
| `operator_new` | `—` | `0x821195` | `0x747325` | No | Yes | operator_new |
| `0x858138` | `—` | `0x858138` | `0x747331` | No | No |  |
| `0x858134` | `—` | `0x858134` | `0x747354` | No | No |  |
| `0x858130` | `—` | `0x858130` | `0x747378` | No | No |  |
| `_free` | `—` | `0x8213ae` | `0x7473a6` | No | Yes | _free |
| `0x8580dc` | `—` | `0x8580dc` | `0x7473c0` | No | No |  |
| `operator_new` | `—` | `0x821195` | `0x7473ca` | No | Yes | operator_new |
| `0x8580d4` | `—` | `0x8580d4` | `0x7473da` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e0cbd` | FUN_004e0c50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e0bd9` | FUN_004e0bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
