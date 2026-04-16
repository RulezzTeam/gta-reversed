# Function: `FUN_00e3cc60`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3cc60` |
| **Signature** | `undefined FUN_00e3cc60(void)` |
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
    BB0["Block 0\n0xe3cc60\n0xe3cc76"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xe3cc60 | 0xe3cc76 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3d3b0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00e3cc60["FUN_00e3cc60"]
    FUN_00e3bd70_caller["FUN_00e3bd70"]
    FUN_00e3bd70_caller --> FUN_00e3cc60
    FUN_00e3c4e0_caller["FUN_00e3c4e0"]
    FUN_00e3c4e0_caller --> FUN_00e3cc60
    FUN_0113f190_caller["FUN_0113f190"]
    FUN_0113f190_caller --> FUN_00e3cc60
    FUN_00e3c4b0_caller["FUN_00e3c4b0"]
    FUN_00e3c4b0_caller --> FUN_00e3cc60
    FUN_012431c0_caller["FUN_012431c0"]
    FUN_012431c0_caller --> FUN_00e3cc60
    FUN_00f47cf0_caller["FUN_00f47cf0"]
    FUN_00f47cf0_caller --> FUN_00e3cc60
    FUN_00e3d3b0_callee["FUN_00e3d3b0"]
    FUN_00e3cc60 -->|"call"| FUN_00e3d3b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00e3bd70` | `—` | `0xe3bd70` |
| `FUN_00e3c4e0` | `—` | `0xe3c4e0` |
| `FUN_0113f190` | `—` | `0x113f190` |
| `FUN_00e3c4b0` | `—` | `0xe3c4b0` |
| `FUN_012431c0` | `—` | `0x12431c0` |
| `FUN_00f47cf0` | `—` | `0xf47cf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00e3d3b0` | `—` | `0xe3d3b0` | `0xe3cc6e` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12431ca` | FUN_012431c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3bd7c` | FUN_00e3bd70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3bd87` | FUN_00e3bd70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3c4ba` | FUN_00e3c4b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3c4ce` | FUN_00e3c4b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3c4ea` | FUN_00e3c4e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3c4fe` | FUN_00e3c4e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xf47d21` | FUN_00f47cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xf47d35` | FUN_00f47cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xf47db3` | FUN_00f47cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xf47dc7` | FUN_00f47cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113f19a` | FUN_0113f190 | — | UNCONDITIONAL_CALL | Yes | Yes |
