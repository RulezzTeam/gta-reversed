# Function: `thunk_FUN_01570190`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40fc40` |
| **Signature** | `undefined thunk_FUN_01570190(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01570190` @ `0x1570190` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x40fc40\n0x15701ba"]
    BB1["Block 1\n0x15701bc\n0x15701bc"]
    BB2["Block 2\n0x15701bf\n0x15701c0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40fc40 | 0x15701ba | 0 | 2 |
| 1 | 0x15701bc | 0x15701bc | 1 | 1 |
| 2 | 0x15701bf | 0x15701c0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `piVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01570190["thunk_FUN_01570190"]
    Unwind_0083d510_caller["Unwind@0083d510"]
    Unwind_0083d510_caller --> thunk_FUN_01570190
    FUN_004c4c00_caller["FUN_004c4c00"]
    FUN_004c4c00_caller --> thunk_FUN_01570190
    Unwind_00837230_caller["Unwind@00837230"]
    Unwind_00837230_caller --> thunk_FUN_01570190
    FUN_004c4c40_caller["FUN_004c4c40"]
    FUN_004c4c40_caller --> thunk_FUN_01570190
    Unwind_0083d4d0_caller["Unwind@0083d4d0"]
    Unwind_0083d4d0_caller --> thunk_FUN_01570190
    FUN_004c62f0_caller["FUN_004c62f0"]
    FUN_004c62f0_caller --> thunk_FUN_01570190
    Unwind_0083bc40_caller["Unwind@0083bc40"]
    Unwind_0083bc40_caller --> thunk_FUN_01570190
    Unwind_0083c940_caller["Unwind@0083c940"]
    Unwind_0083c940_caller --> thunk_FUN_01570190
    Unwind_0083d4f0_caller["Unwind@0083d4f0"]
    Unwind_0083d4f0_caller --> thunk_FUN_01570190
    FUN_004c4d50_caller["FUN_004c4d50"]
    FUN_004c4d50_caller --> thunk_FUN_01570190
    FUN_004c6c50_caller["FUN_004c6c50"]
    FUN_004c6c50_caller --> thunk_FUN_01570190
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@0083d510` | `—` | `0x83d510` |
| `FUN_004c4c00` | `—` | `0x4c4c00` |
| `Unwind@00837230` | `—` | `0x837230` |
| `FUN_004c4c40` | `—` | `0x4c4c40` |
| `Unwind@0083d4d0` | `—` | `0x83d4d0` |
| `FUN_004c62f0` | `—` | `0x4c62f0` |
| `Unwind@0083bc40` | `—` | `0x83bc40` |
| `Unwind@0083c940` | `—` | `0x83c940` |
| `Unwind@0083d4f0` | `—` | `0x83d4f0` |
| `FUN_004c4d50` | `—` | `0x4c4d50` |
| `FUN_004c6c50` | `—` | `0x4c6c50` |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b744a4` | `0xb744a4` | .data | 1 |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x837234` | Unwind@00837230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83bc44` | Unwind@0083bc40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c944` | Unwind@0083c940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d4d4` | Unwind@0083d4d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d4f4` | Unwind@0083d4f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d514` | Unwind@0083d510 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4c5a` | FUN_004c4c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4c10` | FUN_004c4c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4d6f` | FUN_004c4d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c632b` | FUN_004c62f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c6c68` | FUN_004c6c50 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1570190` | FUN_01570190 | thunk_FUN_01570190 | — | UNCONDITIONAL_JUMP | No | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
