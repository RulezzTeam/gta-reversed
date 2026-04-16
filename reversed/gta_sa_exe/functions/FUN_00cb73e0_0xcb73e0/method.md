# Function: `FUN_00cb73e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcb73e0` |
| **Signature** | `undefined FUN_00cb73e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0xcb73e0\n0xcb7409"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcb73e0 | 0xcb7409 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_AF` | local | 2 |
| `in_EDX` | local | 1 |
| `in_TF` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_24` | local | 2 |
| `uStack_28` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x10000055, 4) |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00cb73e0["FUN_00cb73e0"]
    FUN_01562550_caller["FUN_01562550"]
    FUN_01562550_caller --> FUN_00cb73e0
    FUN_0156b210_caller["FUN_0156b210"]
    FUN_0156b210_caller --> FUN_00cb73e0
    FUN_01565f10_caller["FUN_01565f10"]
    FUN_01565f10_caller --> FUN_00cb73e0
    FUN_0156e43b_caller["FUN_0156e43b"]
    FUN_0156e43b_caller --> FUN_00cb73e0
    FUN_0156ab70_caller["FUN_0156ab70"]
    FUN_0156ab70_caller --> FUN_00cb73e0
    FUN_01569460_caller["FUN_01569460"]
    FUN_01569460_caller --> FUN_00cb73e0
    FUN_015704a0_caller["FUN_015704a0"]
    FUN_015704a0_caller --> FUN_00cb73e0
    FUN_01569c50_caller["FUN_01569c50"]
    FUN_01569c50_caller --> FUN_00cb73e0
    FUN_01564a90_caller["FUN_01564a90"]
    FUN_01564a90_caller --> FUN_00cb73e0
    FUN_0156b440_caller["FUN_0156b440"]
    FUN_0156b440_caller --> FUN_00cb73e0
    FUN_01566f50_caller["FUN_01566f50"]
    FUN_01566f50_caller --> FUN_00cb73e0
    FUN_015609c0_caller["FUN_015609c0"]
    FUN_015609c0_caller --> FUN_00cb73e0
    FUN_0156a7c0_caller["FUN_0156a7c0"]
    FUN_0156a7c0_caller --> FUN_00cb73e0
    FUN_01563ce0_caller["FUN_01563ce0"]
    FUN_01563ce0_caller --> FUN_00cb73e0
    FUN_01570230_caller["FUN_01570230"]
    FUN_01570230_caller --> FUN_00cb73e0
    FUN_0156d7c0_caller["FUN_0156d7c0"]
    FUN_0156d7c0_caller --> FUN_00cb73e0
    FUN_01568e00_caller["FUN_01568e00"]
    FUN_01568e00_caller --> FUN_00cb73e0
    None_callee[""]
    FUN_00cb73e0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01562550` | `—` | `0x1562550` |
| `FUN_0156b210` | `—` | `0x156b210` |
| `FUN_01565f10` | `—` | `0x1565f10` |
| `FUN_0156e43b` | `—` | `0x156e43b` |
| `FUN_0156ab70` | `—` | `0x156ab70` |
| `FUN_01569460` | `—` | `0x1569460` |
| `FUN_015704a0` | `—` | `0x15704a0` |
| `FUN_01569c50` | `—` | `0x1569c50` |
| `FUN_01564a90` | `—` | `0x1564a90` |
| `FUN_0156b440` | `—` | `0x156b440` |
| `FUN_01566f50` | `—` | `0x1566f50` |
| `FUN_015609c0` | `—` | `0x15609c0` |
| `FUN_0156a7c0` | `—` | `0x156a7c0` |
| `FUN_01563ce0` | `—` | `0x1563ce0` |
| `FUN_01570230` | `—` | `0x1570230` |
| `FUN_0156d7c0` | `—` | `0x156d7c0` |
| `FUN_01568e00` | `—` | `0x1568e00` |
| `FUN_0156cc60` | `—` | `0x156cc60` |
| `FUN_0156aa30` | `—` | `0x156aa30` |
| `FUN_01569a30` | `—` | `0x1569a30` |
| `FUN_01568c10` | `—` | `0x1568c10` |
| `FUN_0156b920` | `—` | `0x156b920` |
| `FUN_0156ed70` | `—` | `0x156ed70` |
| `FUN_01564860` | `—` | `0x1564860` |
| `FUN_015662f0` | `—` | `0x15662f0` |
| `FUN_0156d320` | `—` | `0x156d320` |
| `FUN_01564c40` | `—` | `0x1564c40` |
| `FUN_0156e620` | `—` | `0x156e620` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x10000055, 4)` | `—` | `(unique, 0x10000055, 4)` | `0xcb73e9` | Yes | No |  |

## Reference Graph

**Incoming:** 45 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x157059e` | FUN_015704a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156ccf0` | FUN_0156cc60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x401be8` | FUN_00401be0 | — | READ | No | Yes |
| `0x1560a1d` | FUN_015609c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156b989` | FUN_0156b920 | — | COMPUTED_CALL | Yes | Yes |
| `0x156b2f3` | FUN_0156b210 | — | COMPUTED_CALL | Yes | Yes |
| `0x156abfb` | FUN_0156ab70 | — | COMPUTED_CALL | Yes | Yes |
| `0x156a588` | FUN_0156a4a0 | — | DATA | No | Yes |
| `0x156f88e` | FUN_0156f750 | — | DATA | No | Yes |
| `0x156f87e` | FUN_0156f750 | — | DATA | No | Yes |
| `0x156eea2` | FUN_0156ed70 | — | COMPUTED_CALL | Yes | Yes |
| `0x1566344` | FUN_015662f0 | — | COMPUTED_CALL | Yes | Yes |
| `0x1565fd0` | FUN_01565f10 | — | COMPUTED_CALL | Yes | Yes |
| `0x156d561` | FUN_0156d320 | — | COMPUTED_CALL | Yes | Yes |
| `0x1564b2b` | FUN_01564a90 | — | COMPUTED_CALL | Yes | Yes |
| `0x1564c8a` | FUN_01564c40 | — | COMPUTED_CALL | Yes | Yes |
| `0x1564c7a` | FUN_01564c40 | — | DATA | No | Yes |
| `0x156633d` | FUN_015662f0 | — | DATA | No | Yes |
| `0x156b97d` | FUN_0156b920 | — | DATA | No | Yes |
| `0x1569aac` | FUN_01569a30 | — | COMPUTED_CALL | Yes | Yes |
| `0x156e47a` | FUN_0156e43b | — | COMPUTED_CALL | Yes | Yes |
| `0x1569aa1` | FUN_01569a30 | — | DATA | No | Yes |
| `0x15695f8` | FUN_01569460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156b63d` | FUN_0156b440 | — | COMPUTED_CALL | Yes | Yes |
| `0x156aae7` | FUN_0156aa30 | — | COMPUTED_CALL | Yes | Yes |
| `0x156a862` | FUN_0156a7c0 | — | COMPUTED_CALL | Yes | Yes |
| `0x156e74f` | FUN_0156e620 | — | COMPUTED_CALL | Yes | Yes |
| `0x156a855` | FUN_0156a7c0 | — | DATA | No | Yes |
| `0x156b631` | FUN_0156b440 | — | DATA | No | Yes |
| `0x156e744` | FUN_0156e620 | — | DATA | No | Yes |
| `0x1563e25` | FUN_01563ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1568d5a` | FUN_01568c10 | — | COMPUTED_CALL | Yes | Yes |
| `0x1568d48` | FUN_01568c10 | — | DATA | No | Yes |
| `0x156d1d5` | FUN_0156d150 | — | DATA | No | Yes |
| `0x1566ff9` | FUN_01566f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156491c` | FUN_01564860 | — | COMPUTED_CALL | Yes | Yes |
| `0x1564911` | FUN_01564860 | — | DATA | No | Yes |
| `0x1568e49` | FUN_01568e00 | — | COMPUTED_CALL | Yes | Yes |
| `0x1568e3c` | FUN_01568e00 | — | DATA | No | Yes |
| `0x1569c9c` | FUN_01569c50 | — | COMPUTED_CALL | Yes | Yes |
| `0x156d802` | FUN_0156d7c0 | — | COMPUTED_CALL | Yes | Yes |
| `0x1570363` | FUN_01570230 | — | COMPUTED_CALL | Yes | Yes |
| `0x1569c91` | FUN_01569c50 | — | DATA | No | Yes |
| `0x156d7f0` | FUN_0156d7c0 | — | DATA | No | Yes |
| `0x15625dc` | FUN_01562550 | — | COMPUTED_CALL | Yes | Yes |
