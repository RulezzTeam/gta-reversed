# Function: `FUN_01246080`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1246080` |
| **Signature** | `undefined FUN_01246080(void)` |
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
    BB0["Block 0\n0x1246080\n0x1246081"]
    BB1["Block 1\n0x1246083\n0x124609f"]
    BB2["Block 2\n0x12460b4\n0x12460b8"]
    BB3["Block 3\n0x12460a1\n0x12460b2"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1246080 | 0x1246081 | 0 | 1 |
| 1 | 0x1246083 | 0x124609f | 2 | 2 |
| 2 | 0x12460b4 | 0x12460b8 | 1 | 0 |
| 3 | 0x12460a1 | 0x12460b2 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 3 |
| `pcVar2` | local | 1 |
| `puVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x113f660, 8) |
| call_arg | callee: (ram, 0x12446f0, 8) |
| call_arg | callee: (ram, 0x113f660, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01246080["FUN_01246080"]
    FUN_01244ca0_caller["FUN_01244ca0"]
    FUN_01244ca0_caller --> FUN_01246080
    FUN_012461a0_caller["FUN_012461a0"]
    FUN_012461a0_caller --> FUN_01246080
    FUN_01245760_caller["FUN_01245760"]
    FUN_01245760_caller --> FUN_01246080
    FUN_0113f660_callee["FUN_0113f660"]
    FUN_01246080 -->|"call"| FUN_0113f660_callee
    FUN_012446f0_callee["FUN_012446f0"]
    FUN_01246080 -->|"call"| FUN_012446f0_callee
    FUN_0113f660_callee["FUN_0113f660"]
    FUN_01246080 -->|"call"| FUN_0113f660_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01244ca0` | `—` | `0x1244ca0` |
| `FUN_012461a0` | `—` | `0x12461a0` |
| `FUN_01245760` | `—` | `0x1245760` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0113f660` | `—` | `0x113f660` | `0x1246087` | No | No |  |
| `FUN_012446f0` | `—` | `0x12446f0` | `0x1246092` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0x12460a5` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1246209` | FUN_012461a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244ea6` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245966` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
