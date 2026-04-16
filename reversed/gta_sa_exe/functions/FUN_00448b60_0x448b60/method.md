# Function: `FUN_00448b60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x448b60` |
| **Signature** | `undefined FUN_00448b60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x448b60\n0x448b6a"]
    BB1["Block 1\n0x448b6c\n0x448b6d"]
    BB2["Block 2\n0x448b72\n0x448b95"]
    BB3["Block 3\n0x448b98\n0x448ba5"]
    BB4["Block 4\n0x448bb0\n0x448bb7"]
    BB5["Block 5\n0x448bc0\n0x448bcb"]
    BB6["Block 6\n0x448bcd\n0x448bd6"]
    BB7["Block 7\n0x448bd8\n0x448bd8"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x448b60 | 0x448b6a | 0 | 2 |
| 1 | 0x448b6c | 0x448b6d | 1 | 1 |
| 2 | 0x448b72 | 0x448b95 | 2 | 2 |
| 3 | 0x448b98 | 0x448ba5 | 2 | 1 |
| 4 | 0x448bb0 | 0x448bb7 | 2 | 1 |
| 5 | 0x448bc0 | 0x448bcb | 2 | 2 |
| 6 | 0x448bcd | 0x448bd6 | 1 | 2 |
| 7 | 0x448bd8 | 0x448bd8 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `puVar1` | local | 3 |
| `puVar3` | local | 3 |
| `puVar4` | local | 3 |
| `uVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x447600, 8) |
| call_arg | callee: (ram, 0x4dc6b0, 8) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00448b60["FUN_00448b60"]
    FUN_005ba1a0_caller["FUN_005ba1a0"]
    FUN_005ba1a0_caller --> FUN_00448b60
    FUN_0053bcf0_caller["FUN_0053bcf0"]
    FUN_0053bcf0_caller --> FUN_00448b60
    FUN_00447600_callee["FUN_00447600"]
    FUN_00448b60 -->|"call"| FUN_00447600_callee
    FUN_004dc6b0_callee["FUN_004dc6b0"]
    FUN_00448b60 -->|"call"| FUN_004dc6b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ba1a0` | `—` | `0x5ba1a0` |
| `FUN_0053bcf0` | `—` | `0x53bcf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00447600` | `—` | `0x447600` | `0x448b7a` | No | No |  |
| `FUN_004dc6b0` | `—` | `0x4dc6b0` | `0x448b82` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53be0e` | FUN_0053bcf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba32a` | FUN_005ba1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x96c024` | — | FUN_00448b60 | — | READ | Yes | Yes |
