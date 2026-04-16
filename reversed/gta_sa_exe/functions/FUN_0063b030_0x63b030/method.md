# Function: `FUN_0063b030`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63b030` |
| **Signature** | `undefined FUN_0063b030(void)` |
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
    BB0["Block 0\n0x63b030\n0x63b094"]
    BB1["Block 1\n0x63b096\n0x63b097"]
    BB2["Block 2\n0x63b09c\n0x63b0ad"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63b030 | 0x63b094 | 0 | 2 |
| 1 | 0x63b096 | 0x63b097 | 1 | 1 |
| 2 | 0x63b09c | 0x63b0ad | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_4 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000005f, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000063, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0063b030["FUN_0063b030"]
    FUN_0063d7e0_caller["FUN_0063d7e0"]
    FUN_0063d7e0_caller --> FUN_0063b030
    FUN_006408d0_caller["FUN_006408d0"]
    FUN_006408d0_caller --> FUN_0063b030
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_0063b030 -->|"call"| FUN_0061a3b0_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0063b030 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0063d7e0` | `—` | `0x63d7e0` |
| `FUN_006408d0` | `—` | `0x6408d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x63b04d` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x63b097` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63d827` | FUN_0063d7e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640982` | FUN_006408d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6409b8` | FUN_006408d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4903e3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49040b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x490428` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
