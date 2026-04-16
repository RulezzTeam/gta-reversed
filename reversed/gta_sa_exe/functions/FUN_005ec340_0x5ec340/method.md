# Function: `FUN_005ec340`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ec340` |
| **Signature** | `undefined FUN_005ec340(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5ec340\n0x5ec348"]
    BB1["Block 1\n0x5ec353\n0x5ec369"]
    BB2["Block 2\n0x5ec34a\n0x5ec34b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ec340 | 0x5ec348 | 0 | 2 |
| 1 | 0x5ec353 | 0x5ec369 | 1 | 0 |
| 2 | 0x5ec34a | 0x5ec34b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005ec340["FUN_005ec340"]
    Unwind_0083dbc9_caller["Unwind@0083dbc9"]
    Unwind_0083dbc9_caller --> FUN_005ec340
    Unwind_0083dc01_caller["Unwind@0083dc01"]
    Unwind_0083dc01_caller --> FUN_005ec340
    Unwind_0083dbbb_caller["Unwind@0083dbbb"]
    Unwind_0083dbbb_caller --> FUN_005ec340
    Unwind_0083dbf3_caller["Unwind@0083dbf3"]
    Unwind_0083dbf3_caller --> FUN_005ec340
    Unwind_0083dbb0_caller["Unwind@0083dbb0"]
    Unwind_0083dbb0_caller --> FUN_005ec340
    Unwind_0083dc0f_caller["Unwind@0083dc0f"]
    Unwind_0083dc0f_caller --> FUN_005ec340
    Unwind_0083dbe5_caller["Unwind@0083dbe5"]
    Unwind_0083dbe5_caller --> FUN_005ec340
    Unwind_0083dc1d_caller["Unwind@0083dc1d"]
    Unwind_0083dc1d_caller --> FUN_005ec340
    Unwind_0083dbd7_caller["Unwind@0083dbd7"]
    Unwind_0083dbd7_caller --> FUN_005ec340
    _free_callee["_free"]
    FUN_005ec340 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@0083dbc9` | `—` | `0x83dbc9` |
| `Unwind@0083dc01` | `—` | `0x83dc01` |
| `Unwind@0083dbbb` | `—` | `0x83dbbb` |
| `Unwind@0083dbf3` | `—` | `0x83dbf3` |
| `Unwind@0083dbb0` | `—` | `0x83dbb0` |
| `Unwind@0083dc0f` | `—` | `0x83dc0f` |
| `Unwind@0083dbe5` | `—` | `0x83dbe5` |
| `Unwind@0083dc1d` | `—` | `0x83dc1d` |
| `Unwind@0083dbd7` | `—` | `0x83dbd7` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x8214bd` | `0x5ec34b` | No | Yes | _free |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83dbb6` | Unwind@0083dbb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83dbc4` | Unwind@0083dbbb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83dbd2` | Unwind@0083dbc9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83dbe0` | Unwind@0083dbd7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83dbee` | Unwind@0083dbe5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83dbfc` | Unwind@0083dbf3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83dc0a` | Unwind@0083dc01 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83dc18` | Unwind@0083dc0f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83dc29` | Unwind@0083dc1d | — | UNCONDITIONAL_CALL | Yes | Yes |
