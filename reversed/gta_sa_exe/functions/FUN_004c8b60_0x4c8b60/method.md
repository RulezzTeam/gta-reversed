# Function: `FUN_004c8b60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c8b60` |
| **Signature** | `undefined FUN_004c8b60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x4c8b60\n0x4c8b7c"]
    BB1["Block 1\n0x4c8b7e\n0x4c8b88"]
    BB2["Block 2\n0x4c8b8a\n0x4c8b8e"]
    BB3["Block 3\n0x4c8b91\n0x4c8b98"]
    BB4["Block 4\n0x4c8ba0\n0x4c8ba4"]
    BB5["Block 5\n0x4c8ba6\n0x4c8bbd"]
    BB6["Block 6\n0x4c8bc4\n0x4c8bc9"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c8b60 | 0x4c8b7c | 0 | 2 |
| 1 | 0x4c8b7e | 0x4c8b88 | 1 | 2 |
| 2 | 0x4c8b8a | 0x4c8b8e | 1 | 1 |
| 3 | 0x4c8b91 | 0x4c8b98 | 2 | 2 |
| 4 | 0x4c8ba0 | 0x4c8ba4 | 2 | 2 |
| 5 | 0x4c8ba6 | 0x4c8bbd | 2 | 2 |
| 6 | 0x4c8bc4 | 0x4c8bc9 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar3` | local | 4 |
| `iVar4` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar5` | local | 3 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x732370, 8) |
| call_arg | callee: (ram, 0x74e350, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004c8b60["FUN_004c8b60"]
    FUN_004c8bd0_caller["FUN_004c8bd0"]
    FUN_004c8bd0_caller --> FUN_004c8b60
    FUN_00732370_callee["FUN_00732370"]
    FUN_004c8b60 -->|"call"| FUN_00732370_callee
    FUN_0074e350_callee["FUN_0074e350"]
    FUN_004c8b60 -->|"call"| FUN_0074e350_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c8bd0` | `—` | `0x4c8bd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00732370` | `—` | `0x732370` | `0x4c8b71` | No | No |  |
| `FUN_0074e350` | `—` | `0x74e350` | `0x4c8ba8` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c8c39` | FUN_004c8bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8c0c` | FUN_004c8bd0 | — | DATA | No | Yes |
