# Function: `FUN_00691250`

| Property | Value |
| -------- | ----- |
| **Address** | `0x691250` |
| **Signature** | `undefined FUN_00691250(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x691250\n0x691260"]
    BB1["Block 1\n0x691262\n0x691262"]
    BB2["Block 2\n0x691266\n0x691267"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x691250 | 0x691260 | 0 | 2 |
| 1 | 0x691262 | 0x691262 | 1 | 1 |
| 2 | 0x691266 | 0x691267 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00691250["FUN_00691250"]
    FUN_004e3fba_caller["FUN_004e3fba"]
    FUN_004e3fba_caller --> FUN_00691250
    FUN_004404a0_caller["FUN_004404a0"]
    FUN_004404a0_caller --> FUN_00691250
    FUN_004e3520_caller["FUN_004e3520"]
    FUN_004e3520_caller --> FUN_00691250
    None_callee[""]
    FUN_00691250 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e3fba` | `—` | `0x4e3fba` |
| `FUN_004404a0` | `—` | `0x4404a0` |
| `FUN_004e3520` | `—` | `0x4e3520` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x691258` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e4000` | FUN_004e3fba | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440a7a` | FUN_004404a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e3677` | FUN_004e3520 | — | UNCONDITIONAL_CALL | Yes | Yes |
