# Function: `FUN_01242a50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1242a50` |
| **Signature** | `undefined FUN_01242a50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x1242a50\n0x1242aab"]
    BB1["Block 1\n0x1242aba\n0x1242aba"]
    BB2["Block 2\n0x1242aad\n0x1242ab8"]
    BB3["Block 3\n0x1242ac1\n0x1242afc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1242a50 | 0x1242aab | 0 | 2 |
| 1 | 0x1242aba | 0x1242aba | 1 | 1 |
| 2 | 0x1242aad | 0x1242ab8 | 1 | 1 |
| 3 | 0x1242ac1 | 0x1242afc | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_c` | local | 6 |
| `pvStack_10` | local | 6 |
| `pvVar1` | local | 1 |
| `uStack_20` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1242d30, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x115c14d, 8) |
| call_arg | callee: (ram, 0x129ca00, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x129a080, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01242a50["FUN_01242a50"]
    FUN_01242d30_callee["FUN_01242d30"]
    FUN_01242a50 -->|"call"| FUN_01242d30_callee
    operator_new_callee["operator_new"]
    FUN_01242a50 -->|"call"| operator_new_callee
    FUN_0129ca00_callee["FUN_0129ca00"]
    FUN_01242a50 -->|"call"| FUN_0129ca00_callee
    FUN_0129a080_callee["FUN_0129a080"]
    FUN_01242a50 -->|"call"| FUN_0129a080_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01242d30` | `—` | `0x1242d30` | `0x1242a74` | No | No |  |
| `operator_new` | `—` | `0x115c14d` | `0x1242a98` | No | No |  |
| `FUN_0129ca00` | `—` | `0x129ca00` | `0x1242ab0` | No | No |  |
| `FUN_0129a080` | `—` | `0x129a080` | `0x1242ae0` | No | No |  |
