# Function: `FUN_004c6810`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c6810` |
| **Signature** | `undefined FUN_004c6810(void)` |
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
    BB0["Block 0\n0x4c6810\n0x4c681a"]
    BB1["Block 1\n0x4c681f\n0x4c681f"]
    BB2["Block 2\n0x4c6821\n0x4c6a64"]
    BB3["Block 3\n0x4c681f\n0x4c681f"]
    BB0 -->|"fallthrough"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c6810 | 0x4c681a | 0 | 1 |
| 1 | 0x4c681f | 0x4c681f | 2 | 2 |
| 2 | 0x4c6821 | 0x4c6a64 | 1 | 0 |
| 3 | 0x4c681f | 0x4c681f | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 10 |
| `iVar2` | local | 7 |
| `puVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4c4bc0, 8) |
| call_arg | callee: (ram, 0x4c4b40, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4c4bc0, 8) |
| call_arg | callee: (ram, 0x4c4b40, 8) |
| global_write | addr: (unique, 0x1000022d, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4c4bc0, 8) |
| call_arg | callee: (ram, 0x4c4b40, 8) |
| global_write | addr: (unique, 0x10000235, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4c4bc0, 8) |
| call_arg | callee: (ram, 0x4c4b40, 8) |
| global_write | addr: (unique, 0x1000023d, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4c4bc0, 8) |
| call_arg | callee: (ram, 0x4c4b40, 8) |
| global_write | addr: (unique, 0x10000245, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4c4bc0, 8) |
| call_arg | callee: (ram, 0x4c4b40, 8) |
| global_write | addr: (unique, 0x1000024d, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4c4bc0, 8) |
| call_arg | callee: (ram, 0x4c4b40, 8) |
| global_write | addr: (unique, 0x10000255, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4c4bc0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_004c6810["FUN_004c6810"]
    FUN_005bf840_caller["FUN_005bf840"]
    FUN_005bf840_caller --> FUN_004c6810
    None_callee[""]
    FUN_004c6810 --->|"indirect"| None_callee
    FUN_004c4bc0_callee["FUN_004c4bc0"]
    FUN_004c6810 -->|"call"| FUN_004c4bc0_callee
    FUN_004c4b40_callee["FUN_004c4b40"]
    FUN_004c6810 -->|"call"| FUN_004c4b40_callee
    None_callee[""]
    FUN_004c6810 --->|"indirect"| None_callee
    FUN_004c4bc0_callee["FUN_004c4bc0"]
    FUN_004c6810 -->|"call"| FUN_004c4bc0_callee
    FUN_004c4b40_callee["FUN_004c4b40"]
    FUN_004c6810 -->|"call"| FUN_004c4b40_callee
    None_callee[""]
    FUN_004c6810 --->|"indirect"| None_callee
    FUN_004c4bc0_callee["FUN_004c4bc0"]
    FUN_004c6810 -->|"call"| FUN_004c4bc0_callee
    FUN_004c4b40_callee["FUN_004c4b40"]
    FUN_004c6810 -->|"call"| FUN_004c4b40_callee
    None_callee[""]
    FUN_004c6810 --->|"indirect"| None_callee
    FUN_004c4bc0_callee["FUN_004c4bc0"]
    FUN_004c6810 -->|"call"| FUN_004c4bc0_callee
    FUN_004c4b40_callee["FUN_004c4b40"]
    FUN_004c6810 -->|"call"| FUN_004c4b40_callee
    None_callee[""]
    FUN_004c6810 --->|"indirect"| None_callee
    FUN_004c4bc0_callee["FUN_004c4bc0"]
    FUN_004c6810 -->|"call"| FUN_004c4bc0_callee
    FUN_004c4b40_callee["FUN_004c4b40"]
    FUN_004c6810 -->|"call"| FUN_004c4b40_callee
    None_callee[""]
    FUN_004c6810 --->|"indirect"| None_callee
    FUN_004c4bc0_callee["FUN_004c4bc0"]
    FUN_004c6810 -->|"call"| FUN_004c4bc0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005bf840` | `—` | `0x5bf840` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c686d` | Yes | No |  |
| `FUN_004c4bc0` | `—` | `0x4c4bc0` | `0x4c6885` | No | No |  |
| `FUN_004c4b40` | `—` | `0x4c4b40` | `0x4c6894` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c68bd` | Yes | No |  |
| `FUN_004c4bc0` | `—` | `0x4c4bc0` | `0x4c68ce` | No | No |  |
| `FUN_004c4b40` | `—` | `0x4c4b40` | `0x4c68da` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c6901` | Yes | No |  |
| `FUN_004c4bc0` | `—` | `0x4c4bc0` | `0x4c6912` | No | No |  |
| `FUN_004c4b40` | `—` | `0x4c4b40` | `0x4c691e` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c6940` | Yes | No |  |
| `FUN_004c4bc0` | `—` | `0x4c4bc0` | `0x4c6951` | No | No |  |
| `FUN_004c4b40` | `—` | `0x4c4b40` | `0x4c695d` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c697f` | Yes | No |  |
| `FUN_004c4bc0` | `—` | `0x4c4bc0` | `0x4c6990` | No | No |  |
| `FUN_004c4b40` | `—` | `0x4c4b40` | `0x4c699c` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c69be` | Yes | No |  |
| `FUN_004c4bc0` | `—` | `0x4c4bc0` | `0x4c69cf` | No | No |  |
| `FUN_004c4b40` | `—` | `0x4c4b40` | `0x4c69db` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c69fd` | Yes | No |  |
| `FUN_004c4bc0` | `—` | `0x4c4bc0` | `0x4c6a0e` | No | No |  |
| `FUN_004c4b40` | `—` | `0x4c4b40` | `0x4c6a1a` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c6a3c` | Yes | No |  |
| `FUN_004c4bc0` | `—` | `0x4c4bc0` | `0x4c6a4d` | No | No |  |
| `FUN_004c4b40` | `—` | `0x4c4b40` | `0x4c6a59` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5bf978` | FUN_005bf840 | — | UNCONDITIONAL_CALL | Yes | Yes |
