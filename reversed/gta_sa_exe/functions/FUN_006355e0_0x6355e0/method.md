# Function: `FUN_006355e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6355e0` |
| **Signature** | `undefined FUN_006355e0(void)` |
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
    BB0["Block 0\n0x6355e0\n0x635613"]
    BB1["Block 1\n0x635615\n0x635616"]
    BB2["Block 2\n0x63561b\n0x63563f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6355e0 | 0x635613 | 0 | 2 |
| 1 | 0x635615 | 0x635616 | 1 | 1 |
| 2 | 0x63561b | 0x63563f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 4 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x61a3a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006355e0["FUN_006355e0"]
    FUN_005f9710_caller["FUN_005f9710"]
    FUN_005f9710_caller --> FUN_006355e0
    FUN_005f67e0_caller["FUN_005f67e0"]
    FUN_005f67e0_caller --> FUN_006355e0
    FUN_006397a0_caller["FUN_006397a0"]
    FUN_006397a0_caller --> FUN_006355e0
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_006355e0 -->|"call"| FUN_00571a00_callee
    FUN_0061a3a0_callee["FUN_0061a3a0"]
    FUN_006355e0 -->|"call"| FUN_0061a3a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005f9710` | `—` | `0x5f9710` |
| `FUN_005f67e0` | `—` | `0x5f67e0` |
| `FUN_006397a0` | `—` | `0x6397a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x635616` | No | No |  |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x63562b` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f67e6` | FUN_005f67e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f97fe` | FUN_005f9710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6397a3` | FUN_006397a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
