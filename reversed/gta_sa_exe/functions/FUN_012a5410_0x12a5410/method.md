# Function: `FUN_012a5410`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a5410` |
| **Signature** | `undefined FUN_012a5410(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x12a5410\n0x12a5441"]
    BB1["Block 1\n0x12a544a\n0x12a545f"]
    BB2["Block 2\n0x12a5489\n0x12a54b6"]
    BB3["Block 3\n0x12a54bf\n0x12a5554"]
    BB4["Block 4\n0x12a5556\n0x12a5562"]
    BB5["Block 5\n0x12a54b8\n0x12a54ba"]
    BB6["Block 6\n0x12a5461\n0x12a5484"]
    BB7["Block 7\n0x12a5443\n0x12a5445"]
    BB8["Block 8\n0x12a5567\n0x12a5574"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a5410 | 0x12a5441 | 0 | 2 |
| 1 | 0x12a544a | 0x12a545f | 1 | 2 |
| 2 | 0x12a5489 | 0x12a54b6 | 1 | 2 |
| 3 | 0x12a54bf | 0x12a5554 | 1 | 2 |
| 4 | 0x12a5556 | 0x12a5562 | 1 | 1 |
| 5 | 0x12a54b8 | 0x12a54ba | 1 | 1 |
| 6 | 0x12a5461 | 0x12a5484 | 1 | 1 |
| 7 | 0x12a5443 | 0x12a5445 | 1 | 1 |
| 8 | 0x12a5567 | 0x12a5574 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_1c` | local | 3 |
| `iStack_20` | local | 8 |
| `iStack_24` | local | 12 |
| `iStack_28` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `ppuStack_2c` | local | 8 |
| `puStack_c` | local | 8 |
| `pvStack_10` | local | 9 |
| `uStack_14` | local | 8 |
| `uStack_18` | local | 3 |
| `uStack_8` | local | 10 |
| `uVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x12a5350, 8) |
| call_arg | callee: (ram, 0xd42400, 8) |
| call_arg | callee: (ram, 0xd42660, 8) |
| call_arg | callee: (ram, 0x15576d2, 4) |
| call_arg | callee: (ram, 0xd42820, 8) |
| call_arg | callee: (ram, 0x12a52c0, 8) |
| call_arg | callee: (ram, 0x12a52b0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a5410["FUN_012a5410"]
    FUN_012a4e30_caller["FUN_012a4e30"]
    FUN_012a4e30_caller --> FUN_012a5410
    FUN_012a5350_callee["FUN_012a5350"]
    FUN_012a5410 -->|"call"| FUN_012a5350_callee
    FUN_00d42400_callee["FUN_00d42400"]
    FUN_012a5410 -->|"call"| FUN_00d42400_callee
    FUN_00d42660_callee["FUN_00d42660"]
    FUN_012a5410 -->|"call"| FUN_00d42660_callee
    None_callee[""]
    FUN_012a5410 --->|"indirect"| None_callee
    FUN_00d42820_callee["FUN_00d42820"]
    FUN_012a5410 -->|"call"| FUN_00d42820_callee
    FUN_012a52c0_callee["FUN_012a52c0"]
    FUN_012a5410 -->|"call"| FUN_012a52c0_callee
    FUN_012a52b0_callee["FUN_012a52b0"]
    FUN_012a5410 -->|"call"| FUN_012a52b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a4e30` | `—` | `0x12a4e30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a5350` | `—` | `0x12a5350` | `0x12a54a7` | No | No |  |
| `FUN_00d42400` | `—` | `0xd42400` | `0x12a54dc` | No | No |  |
| `FUN_00d42660` | `—` | `0xd42660` | `0x12a5503` | No | No |  |
| `(ram, 0x15576d2, 4)` | `—` | `(ram, 0x15576d2, 4)` | `0x12a5509` | Yes | No |  |
| `FUN_00d42820` | `—` | `0xd42820` | `0x12a551c` | No | No |  |
| `FUN_012a52c0` | `—` | `0x12a52c0` | `0x12a5545` | No | No |  |
| `FUN_012a52b0` | `—` | `0x12a52b0` | `0x12a5558` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a4e72` | FUN_012a4e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
