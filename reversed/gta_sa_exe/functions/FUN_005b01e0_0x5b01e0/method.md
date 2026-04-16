# Function: `FUN_005b01e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b01e0` |
| **Signature** | `undefined FUN_005b01e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5b01e0\n0x5b0226"]
    BB1["Block 1\n0x5b0228\n0x5b0228"]
    BB2["Block 2\n0x5b0230\n0x5b023d"]
    BB3["Block 3\n0x5b023f\n0x5b0241"]
    BB4["Block 4\n0x5b0245\n0x5b029f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b01e0 | 0x5b0226 | 0 | 2 |
| 1 | 0x5b0228 | 0x5b0228 | 1 | 1 |
| 2 | 0x5b0230 | 0x5b023d | 2 | 2 |
| 3 | 0x5b023f | 0x5b0241 | 1 | 1 |
| 4 | 0x5b0245 | 0x5b029f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_10` | local | 4 |
| `fVar1` | local | 1 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x749b70, 8) |
| global_write | addr: (unique, 0x1000009d, 4) |
| global_write | addr: (unique, 0x100000a1, 4) |
| global_write | addr: (unique, 0x100000a5, 4) |
| global_write | addr: (unique, 0x100000a9, 4) |
| global_write | addr: (unique, 0x100000ad, 4) |
| global_write | addr: (unique, 0x100000b1, 4) |
| global_write | addr: (unique, 0x100000b5, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005b01e0["FUN_005b01e0"]
    FUN_005b02a0_caller["FUN_005b02a0"]
    FUN_005b02a0_caller --> FUN_005b01e0
    FUN_005b1720_caller["FUN_005b1720"]
    FUN_005b1720_caller --> FUN_005b01e0
    FUN_00749b70_callee["FUN_00749b70"]
    FUN_005b01e0 -->|"call"| FUN_00749b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b02a0` | `—` | `0x5b02a0` |
| `FUN_005b1720` | `—` | `0x5b1720` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00749b70` | `—` | `0x749b70` | `0x5b020f` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b18be` | FUN_005b1720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b0305` | FUN_005b02a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
