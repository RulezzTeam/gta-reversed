# Function: `operator_new`

| Property | Value |
| -------- | ----- |
| **Address** | `0x821195` |
| **Signature** | `void * operator_new(uint param_1)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `operator_new` @ `0x82119a` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | param_1 | uint | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x821195\n0x82119f"]
    BB1["Block 1\n0x8211b1\n0x8211ba"]
    BB2["Block 2\n0x8211a1\n0x8211aa"]
    BB3["Block 3\n0x8211ac\n0x8211ac"]
    BB4["Block 4\n0x8211bc\n0x8211bd"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB1
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x821195 | 0x82119f | 0 | 1 |
| 1 | 0x8211b1 | 0x8211ba | 3 | 2 |
| 2 | 0x8211a1 | 0x8211aa | 1 | 2 |
| 3 | 0x8211ac | 0x8211ac | 1 | 1 |
| 4 | 0x8211bc | 0x8211bd | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `pvVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x826a57, 8) |
| call_arg | callee: (ram, 0x8212ed, 8) |
| call_arg | callee: (ram, 0x824257, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    operator_new["operator_new"]
    FUN_005b31a0_caller["FUN_005b31a0"]
    FUN_005b31a0_caller --> operator_new
    FUN_005b8ad0_caller["FUN_005b8ad0"]
    FUN_005b8ad0_caller --> operator_new
    FUN_005b9690_caller["FUN_005b9690"]
    FUN_005b9690_caller --> operator_new
    FUN_007338b0_caller["FUN_007338b0"]
    FUN_007338b0_caller --> operator_new
    FUN_004aa750_caller["FUN_004aa750"]
    FUN_004aa750_caller --> operator_new
    FUN_005b9c60_caller["FUN_005b9c60"]
    FUN_005b9c60_caller --> operator_new
    FUN_005b83a0_caller["FUN_005b83a0"]
    FUN_005b83a0_caller --> operator_new
    FUN_005507c0_caller["FUN_005507c0"]
    FUN_005507c0_caller --> operator_new
    FUN_005bf6b0_caller["FUN_005bf6b0"]
    FUN_005bf6b0_caller --> operator_new
    FUN_01565ec0_caller["FUN_01565ec0"]
    FUN_01565ec0_caller --> operator_new
    FUN_005bf9d0_caller["FUN_005bf9d0"]
    FUN_005bf9d0_caller --> operator_new
    FUN_00733a20_caller["FUN_00733a20"]
    FUN_00733a20_caller --> operator_new
    FUN_005b8340_caller["FUN_005b8340"]
    FUN_005b8340_caller --> operator_new
    FUN_00550960_caller["FUN_00550960"]
    FUN_00550960_caller --> operator_new
    FUN_015689d0_caller["FUN_015689d0"]
    FUN_015689d0_caller --> operator_new
    FUN_00550e40_caller["FUN_00550e40"]
    FUN_00550e40_caller --> operator_new
    FUN_00747300_caller["FUN_00747300"]
    FUN_00747300_caller --> operator_new
    __callnewh_callee["__callnewh"]
    operator_new -->|"call"| __callnewh_callee
    FUN_008212ed_callee["FUN_008212ed"]
    operator_new -->|"call"| FUN_008212ed_callee
    _malloc_callee["_malloc"]
    operator_new -->|"call"| _malloc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b31a0` | `—` | `0x5b31a0` |
| `FUN_005b8ad0` | `—` | `0x5b8ad0` |
| `FUN_005b9690` | `—` | `0x5b9690` |
| `FUN_007338b0` | `—` | `0x7338b0` |
| `FUN_004aa750` | `—` | `0x4aa750` |
| `FUN_005b9c60` | `—` | `0x5b9c60` |
| `FUN_005b83a0` | `—` | `0x5b83a0` |
| `FUN_005507c0` | `—` | `0x5507c0` |
| `FUN_005bf6b0` | `—` | `0x5bf6b0` |
| `FUN_01565ec0` | `—` | `0x1565ec0` |
| `FUN_005bf9d0` | `—` | `0x5bf9d0` |
| `FUN_00733a20` | `—` | `0x733a20` |
| `FUN_005b8340` | `—` | `0x5b8340` |
| `FUN_00550960` | `—` | `0x550960` |
| `FUN_015689d0` | `—` | `0x15689d0` |
| `FUN_00550e40` | `—` | `0x550e40` |
| `FUN_00747300` | `—` | `0x747300` |
| `FUN_0069f490` | `—` | `0x69f490` |
| `FUN_00617ca0` | `—` | `0x617ca0` |
| `FUN_006d4ad0` | `—` | `0x6d4ad0` |
| `FUN_005d0d20` | `—` | `0x5d0d20` |
| `FUN_00550ca0` | `—` | `0x550ca0` |
| `FUN_00608e40` | `—` | `0x608e40` |
| `FUN_00550250` | `—` | `0x550250` |
| `FUN_004f4696` | `—` | `0x4f4696` |
| `FUN_004f3050` | `—` | `0x4f3050` |
| `FUN_00550180` | `—` | `0x550180` |
| `FUN_015649e0` | `—` | `0x15649e0` |
| `FUN_005504c0` | `—` | `0x5504c0` |
| `FUN_004c7670` | `—` | `0x4c7670` |
| `FUN_00550320` | `—` | `0x550320` |
| `FUN_00550b00` | `—` | `0x550b00` |
| `FUN_0069f5d0` | `—` | `0x69f5d0` |
| `lpStartAddress_004f4a20` | `—` | `0x4f4a20` |
| `FUN_00416260` | `—` | `0x416260` |
| `FUN_005506f0` | `—` | `0x5506f0` |
| `FUN_00550bd0` | `—` | `0x550bd0` |
| `FUN_00550d70` | `—` | `0x550d70` |
| `FUN_01561b20` | `—` | `0x1561b20` |
| `FUN_00550640` | `—` | `0x550640` |
| `FUN_006f55d0` | `—` | `0x6f55d0` |
| `FUN_005b05a0` | `—` | `0x5b05a0` |
| `FUN_00550a30` | `—` | `0x550a30` |
| `FUN_005d0dd0` | `—` | `0x5d0dd0` |
| `FUN_0072af70` | `—` | `0x72af70` |
| `FUN_00550890` | `—` | `0x550890` |
| `FUN_00550570` | `—` | `0x550570` |
| `FUN_00733990` | `—` | `0x733990` |
| `FUN_01561900` | `—` | `0x1561900` |
| `FUN_0156fa80` | `—` | `0x156fa80` |
| `FUN_015611f0` | `—` | `0x15611f0` |
| `FUN_005503f0` | `—` | `0x5503f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__callnewh` | `—` | `0x826a57` | `0x8211a2` | No | No |  |
| `FUN_008212ed` | `—` | `0x8212ed` | `0x8211ac` | No | No |  |
| `_malloc` | `—` | `0x824257` | `0x8211b2` | No | No |  |

## Reference Graph

**Incoming:** 89 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4aa7e0` | FUN_004aa750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1565eed` | FUN_01565ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d0db9` | FUN_005d0d20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608e5c` | FUN_00608e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f4a6` | FUN_0069f490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f5de` | FUN_0069f5d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f55ff` | FUN_006f55d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f56a4` | FUN_006f55d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b9d5e` | FUN_005b9c60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b96fb` | FUN_005b9690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b9745` | FUN_005b9690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b9756` | FUN_005b9690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf9d8` | FUN_005bf9d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x747325` | FUN_00747300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7473ca` | FUN_00747300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b31b5` | FUN_005b31a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b31c4` | FUN_005b31a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b3201` | FUN_005b31a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x15649ec` | FUN_015649e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b8e78` | FUN_005b8ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b8351` | FUN_005b8340 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b8359` | FUN_005b8340 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x416265` | FUN_00416260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x15611fe` | FUN_015611f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1561206` | FUN_015611f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156190e` | FUN_01561900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1561916` | FUN_01561900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156fa8e` | FUN_0156fa80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156fa96` | FUN_0156fa80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x550190` | FUN_00550180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x550198` | FUN_00550180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55025f` | FUN_00550250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x550267` | FUN_00550250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55032f` | FUN_00550320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x550337` | FUN_00550320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x550401` | FUN_005503f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x550409` | FUN_005503f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5504d1` | FUN_005504c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5504d9` | FUN_005504c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55057e` | FUN_00550570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x550586` | FUN_00550570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x550651` | FUN_00550640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x550659` | FUN_00550640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5506fe` | FUN_005506f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x550706` | FUN_005506f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5507cf` | FUN_005507c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5507d7` | FUN_005507c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55089e` | FUN_00550890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5508a6` | FUN_00550890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55096e` | FUN_00550960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x550976` | FUN_00550960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x550a3e` | FUN_00550a30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x550a46` | FUN_00550a30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x550b11` | FUN_00550b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x550b19` | FUN_00550b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x550bdf` | FUN_00550bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x550be7` | FUN_00550bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x550cae` | FUN_00550ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x550cb6` | FUN_00550ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x550d81` | FUN_00550d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x550d89` | FUN_00550d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x550e51` | FUN_00550e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x550e59` | FUN_00550e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1561b2e` | FUN_01561b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1561b36` | FUN_01561b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf6cb` | FUN_005bf6b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x15689d7` | FUN_015689d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f30a6` | FUN_004f3050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4a9b` | lpStartAddress_004f4a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f46c7` | FUN_004f4696 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d0e13` | FUN_005d0dd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b07d5` | FUN_005b05a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x617d5e` | FUN_00617ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c76ab` | FUN_004c7670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d4b11` | FUN_006d4ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d4bd9` | FUN_006d4ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x733a26` | FUN_00733a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x733a9f` | FUN_00733a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x733b1d` | FUN_00733a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x733b9d` | FUN_00733a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x733c1d` | FUN_00733a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x733c9d` | FUN_00733a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72b05b` | FUN_0072af70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72b06a` | FUN_0072af70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72b079` | FUN_0072af70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72b085` | FUN_0072af70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b83b0` | FUN_005b83a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7338c0` | FUN_007338b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7339a0` | FUN_00733990 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x82119a` | operator_new | operator_new | — | UNCONDITIONAL_JUMP | No | Yes |
