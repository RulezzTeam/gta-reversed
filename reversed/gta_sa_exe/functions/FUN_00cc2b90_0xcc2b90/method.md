# Function: `FUN_00cc2b90`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc2b90` |
| **Signature** | `undefined FUN_00cc2b90(void)` |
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
    BB0["Block 0\n0xcc2b90\n0xcc2bf4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc2b90 | 0xcc2bf4 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puVar2` | local | 1 |
| `puVar3` | local | 3 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xcc2c40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0xcc09f0, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x1244c20, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x12434a0, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x1243f40, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00cc2b90["FUN_00cc2b90"]
    FUN_00cc2b50_caller["FUN_00cc2b50"]
    FUN_00cc2b50_caller --> FUN_00cc2b90
    FUN_00cc2c40_callee["FUN_00cc2c40"]
    FUN_00cc2b90 -->|"call"| FUN_00cc2c40_callee
    FUN_00cc09f0_callee["FUN_00cc09f0"]
    FUN_00cc2b90 -->|"call"| FUN_00cc09f0_callee
    FUN_01244c20_callee["FUN_01244c20"]
    FUN_00cc2b90 -->|"call"| FUN_01244c20_callee
    FUN_012434a0_callee["FUN_012434a0"]
    FUN_00cc2b90 -->|"call"| FUN_012434a0_callee
    FUN_01243f40_callee["FUN_01243f40"]
    FUN_00cc2b90 -->|"call"| FUN_01243f40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cc2b50` | `—` | `0xcc2b50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00cc2c40` | `—` | `0xcc2c40` | `0xcc2b9a` | No | No |  |
| `FUN_00cc09f0` | `—` | `0xcc09f0` | `0xcc2bac` | No | No |  |
| `FUN_01244c20` | `—` | `0x1244c20` | `0xcc2bba` | No | No |  |
| `FUN_012434a0` | `—` | `0x12434a0` | `0xcc2bca` | No | No |  |
| `FUN_01243f40` | `—` | `0x1243f40` | `0xcc2bda` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc2b74` | FUN_00cc2b50 | — | UNCONDITIONAL_CALL | Yes | Yes |
