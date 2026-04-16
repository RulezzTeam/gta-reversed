# Function: `FUN_012a6340`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a6340` |
| **Signature** | `undefined FUN_012a6340(void)` |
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
    BB0["Block 0\n0x12a6340\n0x12a6379"]
    BB1["Block 1\n0x12a6382\n0x12a6395"]
    BB2["Block 2\n0x12a637b\n0x12a6380"]
    BB3["Block 3\n0x12a639a\n0x12a639d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a6340 | 0x12a6379 | 0 | 2 |
| 1 | 0x12a6382 | 0x12a6395 | 1 | 1 |
| 2 | 0x12a637b | 0x12a6380 | 1 | 1 |
| 3 | 0x12a639a | 0x12a639d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `uVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a63a0, 8) |
| call_arg | callee: (ram, 0x12a63e0, 8) |
| call_arg | callee: (ram, 0xe3c2e0, 8) |
| call_arg | callee: (ram, 0x12a63c0, 8) |
| call_arg | callee: (ram, 0x12a6280, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a6340["FUN_012a6340"]
    FUN_012a7240_caller["FUN_012a7240"]
    FUN_012a7240_caller --> FUN_012a6340
    FUN_012a63a0_callee["FUN_012a63a0"]
    FUN_012a6340 -->|"call"| FUN_012a63a0_callee
    FUN_012a63e0_callee["FUN_012a63e0"]
    FUN_012a6340 -->|"call"| FUN_012a63e0_callee
    FUN_00e3c2e0_callee["FUN_00e3c2e0"]
    FUN_012a6340 -->|"call"| FUN_00e3c2e0_callee
    FUN_012a63c0_callee["FUN_012a63c0"]
    FUN_012a6340 -->|"call"| FUN_012a63c0_callee
    FUN_012a6280_callee["FUN_012a6280"]
    FUN_012a6340 -->|"call"| FUN_012a6280_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a7240` | `—` | `0x12a7240` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a63a0` | `—` | `0x12a63a0` | `0x12a6351` | No | No |  |
| `FUN_012a63e0` | `—` | `0x12a63e0` | `0x12a6362` | No | No |  |
| `FUN_00e3c2e0` | `—` | `0xe3c2e0` | `0x12a636d` | No | No |  |
| `FUN_012a63c0` | `—` | `0x12a63c0` | `0x12a6388` | No | No |  |
| `FUN_012a6280` | `—` | `0x12a6280` | `0x12a6395` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a72bf` | FUN_012a7240 | — | UNCONDITIONAL_CALL | Yes | Yes |
