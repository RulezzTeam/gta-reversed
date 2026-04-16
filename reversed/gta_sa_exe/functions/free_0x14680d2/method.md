# Function: `_free`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14680d2` |
| **Signature** | `void _free(void * _Memory)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `_free` @ `0x1469d14` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Memory | void * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x14680d2\n0x1469d1b"]
    BB1["Block 1\n0x1469d1d\n0x1469d44"]
    BB2["Block 2\n0x1469d4a\n0x1469d4b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14680d2 | 0x1469d1b | 0 | 2 |
| 1 | 0x1469d1d | 0x1469d44 | 1 | 1 |
| 2 | 0x1469d4a | 0x1469d4b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Memory | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x3d0, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    _free["_free"]
    FUN_0145a47c_caller["FUN_0145a47c"]
    FUN_0145a47c_caller --> _free
    _exception_caller["~exception"]
    _exception_caller --> _free
    FID_conflict__vector_deleting_destructor__caller["FID_conflict:`vector_deleting_destructor'"]
    FID_conflict__vector_deleting_destructor__caller --> _free
    FUN_014691ba_caller["FUN_014691ba"]
    FUN_014691ba_caller --> _free
    FUN_0145a44c_caller["FUN_0145a44c"]
    FUN_0145a44c_caller --> _free
    FUN_01471b5c_caller["FUN_01471b5c"]
    FUN_01471b5c_caller --> _free
    FUN_0145bf0c_caller["FUN_0145bf0c"]
    FUN_0145bf0c_caller --> _free
    FUN_014583ac_caller["FUN_014583ac"]
    FUN_014583ac_caller --> _free
    FUN_0145c3fc_caller["FUN_0145c3fc"]
    FUN_0145c3fc_caller --> _free
    FUN_0145af2c_caller["FUN_0145af2c"]
    FUN_0145af2c_caller --> _free
    FUN_01460eac_caller["FUN_01460eac"]
    FUN_01460eac_caller --> _free
    FUN_01471ccc_caller["FUN_01471ccc"]
    FUN_01471ccc_caller --> _free
    FUN_01467ba5_caller["FUN_01467ba5"]
    FUN_01467ba5_caller --> _free
    FUN_0145afdc_caller["FUN_0145afdc"]
    FUN_0145afdc_caller --> _free
    FUN_01467c6f_caller["FUN_01467c6f"]
    FUN_01467c6f_caller --> _free
    FUN_01460dec_caller["FUN_01460dec"]
    FUN_01460dec_caller --> _free
    FUN_01469189_caller["FUN_01469189"]
    FUN_01469189_caller --> _free
    None_callee[""]
    _free --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145a47c` | `—` | `0x145a47c` |
| `~exception` | `exception` | `0x1471bcc` |
| `FID_conflict:`vector_deleting_destructor'` | `—` | `0x1460f6c` |
| `FUN_014691ba` | `—` | `0x14691ba` |
| `FUN_0145a44c` | `—` | `0x145a44c` |
| `FUN_01471b5c` | `—` | `0x1471b5c` |
| `FUN_0145bf0c` | `—` | `0x145bf0c` |
| `FUN_014583ac` | `—` | `0x14583ac` |
| `FUN_0145c3fc` | `—` | `0x145c3fc` |
| `FUN_0145af2c` | `—` | `0x145af2c` |
| `FUN_01460eac` | `—` | `0x1460eac` |
| `FUN_01471ccc` | `—` | `0x1471ccc` |
| `FUN_01467ba5` | `—` | `0x1467ba5` |
| `FUN_0145afdc` | `—` | `0x145afdc` |
| `FUN_01467c6f` | `—` | `0x1467c6f` |
| `FUN_01460dec` | `—` | `0x1460dec` |
| `FUN_01469189` | `—` | `0x1469189` |
| `deallocate` | `—` | `0x145b44c` |
| `FUN_0145f71c` | `—` | `0x145f71c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x3d0, 4)` | `—` | `(const, 0x3d0, 4)` | `0x1469d44` | Yes | No |  |

## Reference Graph

**Incoming:** 21 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14583f0` | FUN_014583ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1458484` | FUN_014583ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145a4e2` | FUN_0145a47c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145b457` | deallocate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14688b3` | _free | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x1471bf4` | exception::~exception | exception | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145a467` | FUN_0145a44c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145af47` | FUN_0145af2c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145aff7` | FUN_0145afdc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145bf27` | FUN_0145bf0c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145c417` | FUN_0145c3fc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145f7e5` | FUN_0145f71c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1460e07` | FUN_01460dec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1460ec7` | FUN_01460eac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1460fc5` | FID_conflict:`vector_deleting_destructor' | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1467bb5` | FUN_01467ba5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1467c7f` | FUN_01467c6f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1469199` | FUN_01469189 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14691ca` | FUN_014691ba | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1471b77` | FUN_01471b5c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1471ce7` | FUN_01471ccc | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1469d14` | _free | _free | — | UNCONDITIONAL_JUMP | No | Yes |
