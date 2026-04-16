# Function: `FUN_00674930`

| Property | Value |
| -------- | ----- |
| **Address** | `0x674930` |
| **Signature** | `undefined FUN_00674930(void)` |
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
    BB0["Block 0\n0x674930\n0x674993"]
    BB1["Block 1\n0x67499e\n0x67499e"]
    BB2["Block 2\n0x674995\n0x67499c"]
    BB3["Block 3\n0x6749a0\n0x6749e3"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x674930 | 0x674993 | 0 | 2 |
| 1 | 0x67499e | 0x67499e | 1 | 1 |
| 2 | 0x674995 | 0x67499c | 1 | 1 |
| 3 | 0x6749a0 | 0x6749e3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `puStack_8` | local | 6 |
| `pvStack_c` | local | 6 |
| `uStack_4` | local | 8 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined2 |
| parameter | param_4 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined2 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (unique, 0x10000074, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x10000078, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x41b810, 8) |
| call_arg | callee: (ram, 0x66d440, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x66d4b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00674930["FUN_00674930"]
    FUN_00674bb0_caller["FUN_00674bb0"]
    FUN_00674bb0_caller --> FUN_00674930
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_00674930 -->|"call"| FUN_0061a3b0_callee
    FUN_0041b810_callee["FUN_0041b810"]
    FUN_00674930 -->|"call"| FUN_0041b810_callee
    FUN_0066d440_callee["FUN_0066d440"]
    FUN_00674930 -->|"call"| FUN_0066d440_callee
    FUN_0066d4b0_callee["FUN_0066d4b0"]
    FUN_00674930 -->|"call"| FUN_0066d4b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00674bb0` | `—` | `0x674bb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x67494d` | No | No |  |
| `FUN_0041b810` | `—` | `0x41b810` | `0x674980` | No | No |  |
| `FUN_0066d440` | `—` | `0x66d440` | `0x674997` | No | No |  |
| `FUN_0066d4b0` | `—` | `0x66d4b0` | `0x6749aa` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x674bfb` | FUN_00674bb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x473c87` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
