# Function: `FUN_0148bacc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148bacc` |
| **Signature** | `undefined FUN_0148bacc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x148bacc\n0x148baff"]
    BB1["Block 1\n0x148bb05\n0x148bb84"]
    BB2["Block 2\n0x148bb86\n0x148bbde"]
    BB3["Block 3\n0x148bbe4\n0x148bbf7"]
    BB4["Block 4\n0x148bbf9\n0x148bbf9"]
    BB5["Block 5\n0x148bbfd\n0x148bc01"]
    BB6["Block 6\n0x148bc07\n0x148bc0e"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148bacc | 0x148baff | 0 | 2 |
| 1 | 0x148bb05 | 0x148bb84 | 1 | 2 |
| 2 | 0x148bb86 | 0x148bbde | 1 | 1 |
| 3 | 0x148bbe4 | 0x148bbf7 | 2 | 2 |
| 4 | 0x148bbf9 | 0x148bbf9 | 1 | 1 |
| 5 | 0x148bbfd | 0x148bc01 | 2 | 1 |
| 6 | 0x148bc07 | 0x148bc0e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 16 |
| `iVar1` | local | 2 |
| `param_1` | param | 1 |
| `uStack_10` | local | 15 |
| `uStack_14` | local | 15 |
| `uStack_20` | local | 15 |
| `uStack_9` | local | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x100110a8, 4) |
| call_arg | callee: (ram, 0x1001104c, 4) |
| call_arg | callee: (ram, 0x100110a4, 4) |
| call_arg | callee: (ram, 0x100110a0, 4) |
| call_arg | callee: (ram, 0x100110a4, 4) |
| call_arg | callee: (ram, 0x148e8ac, 8) |
| call_arg | callee: (ram, 0x100110a0, 4) |
| call_arg | callee: (ram, 0x148ee5c, 8) |
| call_arg | callee: (ram, 0x100110a4, 4) |
| call_arg | callee: (ram, 0x100110a0, 4) |
| call_arg | callee: (ram, 0x100110a4, 4) |
| call_arg | callee: (ram, 0x148e8ac, 8) |
| call_arg | callee: (ram, 0x100110a0, 4) |
| call_arg | callee: (ram, 0x148ee5c, 8) |
| call_arg | callee: (ram, 0x1001109c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0148bacc["FUN_0148bacc"]
    FUN_0148bc1c_caller["FUN_0148bc1c"]
    FUN_0148bc1c_caller --> FUN_0148bacc
    None_callee[""]
    FUN_0148bacc --->|"indirect"| None_callee
    None_callee[""]
    FUN_0148bacc --->|"indirect"| None_callee
    None_callee[""]
    FUN_0148bacc --->|"indirect"| None_callee
    None_callee[""]
    FUN_0148bacc --->|"indirect"| None_callee
    None_callee[""]
    FUN_0148bacc --->|"indirect"| None_callee
    _memset_callee["_memset"]
    FUN_0148bacc -->|"call"| _memset_callee
    None_callee[""]
    FUN_0148bacc --->|"indirect"| None_callee
    _strcmp_callee["_strcmp"]
    FUN_0148bacc -->|"call"| _strcmp_callee
    None_callee[""]
    FUN_0148bacc --->|"indirect"| None_callee
    None_callee[""]
    FUN_0148bacc --->|"indirect"| None_callee
    None_callee[""]
    FUN_0148bacc --->|"indirect"| None_callee
    _memset_callee["_memset"]
    FUN_0148bacc -->|"call"| _memset_callee
    None_callee[""]
    FUN_0148bacc --->|"indirect"| None_callee
    _strcmp_callee["_strcmp"]
    FUN_0148bacc -->|"call"| _strcmp_callee
    None_callee[""]
    FUN_0148bacc --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148bc1c` | `—` | `0x148bc1c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x100110a8, 4)` | `—` | `(ram, 0x100110a8, 4)` | `0x148bae9` | Yes | No |  |
| `(ram, 0x1001104c, 4)` | `—` | `(ram, 0x1001104c, 4)` | `0x148baf2` | Yes | No |  |
| `(ram, 0x100110a4, 4)` | `—` | `(ram, 0x100110a4, 4)` | `0x148bb1d` | Yes | No |  |
| `(ram, 0x100110a0, 4)` | `—` | `(ram, 0x100110a0, 4)` | `0x148bb33` | Yes | No |  |
| `(ram, 0x100110a4, 4)` | `—` | `(ram, 0x100110a4, 4)` | `0x148bb45` | Yes | No |  |
| `_memset` | `—` | `0x148e8ac` | `0x148bb53` | No | No |  |
| `(ram, 0x100110a0, 4)` | `—` | `(ram, 0x100110a0, 4)` | `0x148bb6b` | Yes | No |  |
| `_strcmp` | `—` | `0x148ee5c` | `0x148bb7a` | No | No |  |
| `(ram, 0x100110a4, 4)` | `—` | `(ram, 0x100110a4, 4)` | `0x148bb90` | Yes | No |  |
| `(ram, 0x100110a0, 4)` | `—` | `(ram, 0x100110a0, 4)` | `0x148bba6` | Yes | No |  |
| `(ram, 0x100110a4, 4)` | `—` | `(ram, 0x100110a4, 4)` | `0x148bbb8` | Yes | No |  |
| `_memset` | `—` | `0x148e8ac` | `0x148bbc6` | No | No |  |
| `(ram, 0x100110a0, 4)` | `—` | `(ram, 0x100110a0, 4)` | `0x148bbde` | Yes | No |  |
| `_strcmp` | `—` | `0x148ee5c` | `0x148bbed` | No | No |  |
| `(ram, 0x1001109c, 4)` | `—` | `(ram, 0x1001109c, 4)` | `0x148bc01` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148bc26` | FUN_0148bc1c | — | UNCONDITIONAL_CALL | Yes | Yes |
