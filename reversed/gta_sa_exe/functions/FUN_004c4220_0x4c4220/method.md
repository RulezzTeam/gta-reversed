# Function: `FUN_004c4220`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c4220` |
| **Signature** | `undefined FUN_004c4220(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4c4220\n0x4c4293"]
    BB1["Block 1\n0x4c4295\n0x4c4297"]
    BB2["Block 2\n0x4c429b\n0x4c42c0"]
    BB3["Block 3\n0x4c42c2\n0x4c42c6"]
    BB4["Block 4\n0x4c42c8\n0x4c42e8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c4220 | 0x4c4293 | 0 | 2 |
| 1 | 0x4c4295 | 0x4c4297 | 1 | 1 |
| 2 | 0x4c429b | 0x4c42c0 | 2 | 2 |
| 3 | 0x4c42c2 | 0x4c42c6 | 1 | 1 |
| 4 | 0x4c42c8 | 0x4c42e8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 4 |
| `pvStack_c` | local | 5 |
| `uStack_24` | local | 2 |
| `uStack_4` | local | 4 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c3870, 8) |
| call_arg | callee: (ram, 0x4c3790, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004c4220["FUN_004c4220"]
    FUN_005faa57_caller["FUN_005faa57"]
    FUN_005faa57_caller --> FUN_004c4220
    thunk_FUN_00401976_callee["thunk_FUN_00401976"]
    FUN_004c4220 -->|"call"| thunk_FUN_00401976_callee
    FUN_004c3790_callee["FUN_004c3790"]
    FUN_004c4220 -->|"call"| FUN_004c3790_callee
    None_callee[""]
    FUN_004c4220 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005faa57` | `—` | `0x5faa57` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00401976` | `—` | `0x4c3870` | `0x4c4288` | No | Yes | FUN_00401976 |
| `FUN_004c3790` | `—` | `0x4c3790` | `0x4c429f` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c42c6` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5faac2` | FUN_005faa57 | — | UNCONDITIONAL_CALL | Yes | Yes |
