# Function: `FUN_006184b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6184b0` |
| **Signature** | `undefined FUN_006184b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6184b0\n0x6184ff"]
    BB1["Block 1\n0x618501\n0x618516"]
    BB2["Block 2\n0x618518\n0x61851b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6184b0 | 0x6184ff | 0 | 2 |
| 1 | 0x618501 | 0x618516 | 2 | 2 |
| 2 | 0x618518 | 0x61851b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 4 |
| `iVar3` | local | 2 |
| `in_ECX` | local | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x734a40, 8) |
| call_arg | callee: (ram, 0x7c51a0, 8) |
| call_arg | callee: (ram, 0x7c5120, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x616cd0, 8) |
| call_arg | callee: (ram, 0x6178b0, 8) |
| call_arg | callee: (ram, 0x616e30, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006184b0["FUN_006184b0"]
    FUN_006186d0_caller["FUN_006186d0"]
    FUN_006186d0_caller --> FUN_006184b0
    FUN_00734a40_callee["FUN_00734a40"]
    FUN_006184b0 -->|"call"| FUN_00734a40_callee
    FUN_007c51a0_callee["FUN_007c51a0"]
    FUN_006184b0 -->|"call"| FUN_007c51a0_callee
    FUN_007c5120_callee["FUN_007c5120"]
    FUN_006184b0 -->|"call"| FUN_007c5120_callee
    FUN_00616cd0_callee["FUN_00616cd0"]
    FUN_006184b0 -->|"call"| FUN_00616cd0_callee
    FUN_006178b0_callee["FUN_006178b0"]
    FUN_006184b0 -->|"call"| FUN_006178b0_callee
    FUN_00616e30_callee["FUN_00616e30"]
    FUN_006184b0 -->|"call"| FUN_00616e30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006186d0` | `—` | `0x6186d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00734a40` | `—` | `0x734a40` | `0x6184bc` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x6184c9` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x6184d4` | No | No |  |
| `FUN_00616cd0` | `—` | `0x616cd0` | `0x6184ec` | No | No |  |
| `FUN_006178b0` | `—` | `0x6178b0` | `0x6184f3` | No | No |  |
| `FUN_00616e30` | `—` | `0x616e30` | `0x61850b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61872f` | FUN_006186d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
