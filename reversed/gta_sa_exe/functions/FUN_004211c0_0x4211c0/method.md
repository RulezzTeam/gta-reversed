# Function: `FUN_004211c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4211c0` |
| **Signature** | `undefined FUN_004211c0(void)` |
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
    BB0["Block 0\n0x4211c0\n0x4211f4"]
    BB1["Block 1\n0x4211f6\n0x421220"]
    BB2["Block 2\n0x421221\n0x421231"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4211c0 | 0x4211f4 | 0 | 2 |
| 1 | 0x4211f6 | 0x421220 | 1 | 1 |
| 2 | 0x421221 | 0x421231 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 3 |
| `puVar4` | local | 1 |
| `puVar5` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000006b, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004211c0["FUN_004211c0"]
    FUN_005f8900_caller["FUN_005f8900"]
    FUN_005f8900_caller --> FUN_004211c0
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004211c0 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_004211c0 -->|"call"| FUN_0061a3b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005f8900` | `—` | `0x5f8900` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4211de` | No | No |  |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x421206` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146b15d` | ___crtLCMapStringA | — | DATA | No | Yes |
| `0x5f8f48` | FUN_005f8900 | — | COMPUTED_CALL | Yes | No |
| `0x858eb4` | — | — | DATA | No | Yes |
