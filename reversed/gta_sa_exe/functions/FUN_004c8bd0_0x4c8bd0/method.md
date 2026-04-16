# Function: `FUN_004c8bd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c8bd0` |
| **Signature** | `undefined FUN_004c8bd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4c8bd0\n0x4c8c27"]
    BB1["Block 1\n0x4c8c29\n0x4c8c2a"]
    BB2["Block 2\n0x4c8c30\n0x4c8c51"]
    BB3["Block 3\n0x4c8c54\n0x4c8c81"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c8bd0 | 0x4c8c27 | 0 | 2 |
| 1 | 0x4c8c29 | 0x4c8c2a | 1 | 1 |
| 2 | 0x4c8c30 | 0x4c8c51 | 2 | 2 |
| 3 | 0x4c8c54 | 0x4c8c81 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `iVar3` | local | 3 |
| `iVar4` | local | 3 |
| `in_ECX` | local | 1 |
| `uStack_4` | local | 12 |
| `uStack_8` | local | 11 |
| `uStack_c` | local | 11 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x72f4a0, 8) |
| call_arg | callee: (ram, 0x72f480, 8) |
| call_arg | callee: (ram, 0x72f420, 8) |
| call_arg | callee: (ram, 0x561a80, 8) |
| call_arg | callee: (ram, 0x749b70, 8) |
| call_arg | callee: (ram, 0x4c8b60, 8) |
| call_arg | callee: (ram, 0x561a80, 8) |
| call_arg | callee: (ram, 0x561a40, 8) |
| call_arg | callee: (ram, 0x74e150, 8) |
| call_arg | callee: (ram, 0x72f4b0, 8) |
| call_arg | callee: (ram, 0x732350, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004c8bd0["FUN_004c8bd0"]
    FUN_004c95c0_caller["FUN_004c95c0"]
    FUN_004c95c0_caller --> FUN_004c8bd0
    FUN_0072f4a0_callee["FUN_0072f4a0"]
    FUN_004c8bd0 -->|"call"| FUN_0072f4a0_callee
    FUN_0072f480_callee["FUN_0072f480"]
    FUN_004c8bd0 -->|"call"| FUN_0072f480_callee
    FUN_0072f420_callee["FUN_0072f420"]
    FUN_004c8bd0 -->|"call"| FUN_0072f420_callee
    FUN_00561a80_callee["FUN_00561a80"]
    FUN_004c8bd0 -->|"call"| FUN_00561a80_callee
    FUN_00749b70_callee["FUN_00749b70"]
    FUN_004c8bd0 -->|"call"| FUN_00749b70_callee
    FUN_004c8b60_callee["FUN_004c8b60"]
    FUN_004c8bd0 -->|"call"| FUN_004c8b60_callee
    FUN_00561a80_callee["FUN_00561a80"]
    FUN_004c8bd0 -->|"call"| FUN_00561a80_callee
    FUN_00561a40_callee["FUN_00561a40"]
    FUN_004c8bd0 -->|"call"| FUN_00561a40_callee
    FUN_0074e150_callee["FUN_0074e150"]
    FUN_004c8bd0 -->|"call"| FUN_0074e150_callee
    FUN_0072f4b0_callee["FUN_0072f4b0"]
    FUN_004c8bd0 -->|"call"| FUN_0072f4b0_callee
    FUN_00732350_callee["FUN_00732350"]
    FUN_004c8bd0 -->|"call"| FUN_00732350_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c95c0` | `—` | `0x4c95c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0072f4a0` | `—` | `0x72f4a0` | `0x4c8bdb` | No | No |  |
| `FUN_0072f480` | `—` | `0x72f480` | `0x4c8be0` | No | No |  |
| `FUN_0072f420` | `—` | `0x72f420` | `0x4c8bf1` | No | No |  |
| `FUN_00561a80` | `—` | `0x561a80` | `0x4c8c02` | No | No |  |
| `FUN_00749b70` | `—` | `0x749b70` | `0x4c8c12` | No | No |  |
| `FUN_004c8b60` | `—` | `0x4c8b60` | `0x4c8c39` | No | No |  |
| `FUN_00561a80` | `—` | `0x561a80` | `0x4c8c54` | No | No |  |
| `FUN_00561a40` | `—` | `0x561a40` | `0x4c8c59` | No | No |  |
| `FUN_0074e150` | `—` | `0x74e150` | `0x4c8c63` | No | No |  |
| `FUN_0072f4b0` | `—` | `0x72f4b0` | `0x4c8c68` | No | No |  |
| `FUN_00732350` | `—` | `0x732350` | `0x4c8c73` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c963f` | FUN_004c95c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
