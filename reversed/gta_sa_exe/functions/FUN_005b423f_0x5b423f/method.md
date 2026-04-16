# Function: `FUN_005b423f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b423f` |
| **Signature** | `undefined FUN_005b423f(void)` |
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
    BB0["Block 0\n0x5b423f\n0x5b426e"]
    BB1["Block 1\n0x5b4319\n0x5b4375"]
    BB2["Block 2\n0x5b4274\n0x5b4318"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b423f | 0x5b426e | 0 | 2 |
| 1 | 0x5b4319 | 0x5b4375 | 1 | 0 |
| 2 | 0x5b4274 | 0x5b4318 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `in_stack_0000007c` | local | 1 |
| `uStack00000040` | local | 12 |
| `uStack00000044` | local | 12 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x44d2e0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x44d2d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005b423f["FUN_005b423f"]
    FUN_004022cd_caller["FUN_004022cd"]
    FUN_004022cd_caller --> FUN_005b423f
    _sscanf_callee["_sscanf"]
    FUN_005b423f -->|"call"| _sscanf_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005b423f -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005b423f -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005b423f -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005b423f -->|"call"| FUN_00821b40_callee
    FUN_0044d2e0_callee["FUN_0044d2e0"]
    FUN_005b423f -->|"call"| FUN_0044d2e0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005b423f -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005b423f -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005b423f -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005b423f -->|"call"| FUN_00821b40_callee
    FUN_0044d2d0_callee["FUN_0044d2d0"]
    FUN_005b423f -->|"call"| FUN_0044d2d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004022cd` | `—` | `0x4022cd` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_sscanf` | `—` | `0x8220ad` | `0x5b4250` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5b4288` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5b42b4` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5b42cf` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5b42e7` | No | No |  |
| `FUN_0044d2e0` | `—` | `0x44d2e0` | `0x5b430e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5b4323` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5b433c` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5b4346` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5b4350` | No | No |  |
| `FUN_0044d2d0` | `—` | `0x44d2d0` | `0x5b436b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4022e2` | FUN_004022cd | — | UNCONDITIONAL_CALL | Yes | Yes |
