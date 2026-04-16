# Function: `operator_new`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115cedd` |
| **Signature** | `void * operator_new(uint param_1)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `operator_new` @ `0x115c14d` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | param_1 | uint | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x115c14d\n0x115cedd"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115c14d | 0x115cedd | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `pvVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115b41b, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    operator_new["operator_new"]
    FUN_0107df40_caller["FUN_0107df40"]
    FUN_0107df40_caller --> operator_new
    FUN_012437a0_caller["FUN_012437a0"]
    FUN_012437a0_caller --> operator_new
    FUN_010233c0_caller["FUN_010233c0"]
    FUN_010233c0_caller --> operator_new
    FUN_010212e0_caller["FUN_010212e0"]
    FUN_010212e0_caller --> operator_new
    FUN_012443a0_caller["FUN_012443a0"]
    FUN_012443a0_caller --> operator_new
    FUN_012a38f0_caller["FUN_012a38f0"]
    FUN_012a38f0_caller --> operator_new
    FUN_01023460_caller["FUN_01023460"]
    FUN_01023460_caller --> operator_new
    FUN_00e3cca0_caller["FUN_00e3cca0"]
    FUN_00e3cca0_caller --> operator_new
    FUN_011d34d0_caller["FUN_011d34d0"]
    FUN_011d34d0_caller --> operator_new
    FUN_010216f0_caller["FUN_010216f0"]
    FUN_010216f0_caller --> operator_new
    FUN_01140870_caller["FUN_01140870"]
    FUN_01140870_caller --> operator_new
    FUN_01095350_caller["FUN_01095350"]
    FUN_01095350_caller --> operator_new
    FUN_01022810_caller["FUN_01022810"]
    FUN_01022810_caller --> operator_new
    FUN_0108a160_caller["FUN_0108a160"]
    FUN_0108a160_caller --> operator_new
    FUN_00e3d3b0_caller["FUN_00e3d3b0"]
    FUN_00e3d3b0_caller --> operator_new
    FUN_01021a70_caller["FUN_01021a70"]
    FUN_01021a70_caller --> operator_new
    FUN_0107d130_caller["FUN_0107d130"]
    FUN_0107d130_caller --> operator_new
    __nh_malloc_callee["__nh_malloc"]
    operator_new -->|"call"| __nh_malloc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0107df40` | `—` | `0x107df40` |
| `FUN_012437a0` | `—` | `0x12437a0` |
| `FUN_010233c0` | `—` | `0x10233c0` |
| `FUN_010212e0` | `—` | `0x10212e0` |
| `FUN_012443a0` | `—` | `0x12443a0` |
| `FUN_012a38f0` | `—` | `0x12a38f0` |
| `FUN_01023460` | `—` | `0x1023460` |
| `FUN_00e3cca0` | `—` | `0xe3cca0` |
| `FUN_011d34d0` | `—` | `0x11d34d0` |
| `FUN_010216f0` | `—` | `0x10216f0` |
| `FUN_01140870` | `—` | `0x1140870` |
| `FUN_01095350` | `—` | `0x1095350` |
| `FUN_01022810` | `—` | `0x1022810` |
| `FUN_0108a160` | `—` | `0x108a160` |
| `FUN_00e3d3b0` | `—` | `0xe3d3b0` |
| `FUN_01021a70` | `—` | `0x1021a70` |
| `FUN_0107d130` | `—` | `0x107d130` |
| `FUN_01243c80` | `—` | `0x1243c80` |
| `FUN_01097020` | `—` | `0x1097020` |
| `FUN_010235e0` | `—` | `0x10235e0` |
| `FUN_00e3cdb0` | `—` | `0xe3cdb0` |
| `FUN_01244490` | `—` | `0x1244490` |
| `FUN_011d2f10` | `—` | `0x11d2f10` |
| `FUN_0107d7e0` | `—` | `0x107d7e0` |
| `FUN_01024050` | `—` | `0x1024050` |
| `FUN_01023230` | `—` | `0x1023230` |
| `FUN_01023500` | `—` | `0x1023500` |
| `FUN_01023190` | `—` | `0x1023190` |
| `FUN_01023820` | `—` | `0x1023820` |
| `FUN_00e3c930` | `—` | `0xe3c930` |
| `FUN_011686c0` | `—` | `0x11686c0` |
| `FUN_01023060` | `—` | `0x1023060` |
| `FUN_0114c080` | `—` | `0x114c080` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__nh_malloc` | `—` | `0x115b41b` | `0x115c153` | No | No |  |

## Reference Graph

**Incoming:** 56 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xe3c959` | FUN_00e3c930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244426` | FUN_012443a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3ccf0` | FUN_00e3cca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3cd05` | FUN_00e3cca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3ce4b` | FUN_00e3cdb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3ce6a` | FUN_00e3cdb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3d471` | FUN_00e3d3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1021356` | FUN_010212e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11686d9` | FUN_011686c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1021761` | FUN_010216f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1021ae5` | FUN_01021a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1021b08` | FUN_01021a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10229b4` | FUN_01022810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1022a3c` | FUN_01022810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1022c24` | FUN_01022810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1022de6` | FUN_01022810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1022e16` | FUN_01022810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1023087` | FUN_01023060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10230aa` | FUN_01023060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10231c5` | FUN_01023190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1023265` | FUN_01023230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10233f5` | FUN_010233c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1023495` | FUN_01023460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1023535` | FUN_01023500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1023615` | FUN_010235e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10239a1` | FUN_01023820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1023a29` | FUN_01023820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1023c11` | FUN_01023820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1023dd3` | FUN_01023820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1023e03` | FUN_01023820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1024085` | FUN_01024050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107d1a5` | FUN_0107d130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107d1c8` | FUN_0107d130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107d951` | FUN_0107d7e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107d9d9` | FUN_0107d7e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107dbc1` | FUN_0107d7e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107dd83` | FUN_0107d7e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107ddb0` | FUN_0107d7e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107e0f1` | FUN_0107df40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107e179` | FUN_0107df40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107e361` | FUN_0107df40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107e526` | FUN_0107df40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107e556` | FUN_0107df40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108a240` | FUN_0108a160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10953cd` | FUN_01095350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x109707e` | FUN_01097020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1140889` | FUN_01140870 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114c0d6` | FUN_0114c080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d312f` | FUN_011d2f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d317e` | FUN_011d2f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d35ba` | FUN_011d34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12437c9` | FUN_012437a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124452b` | FUN_01244490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124454a` | FUN_01244490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243c8d` | FUN_01243c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a3909` | FUN_012a38f0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x115c14d` | operator_new | operator_new | — | UNCONDITIONAL_JUMP | No | Yes |
