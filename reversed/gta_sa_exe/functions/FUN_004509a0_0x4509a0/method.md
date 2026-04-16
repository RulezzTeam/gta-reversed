# Function: `FUN_004509a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4509a0` |
| **Signature** | `undefined FUN_004509a0(void)` |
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
    BB0["Block 0\n0x4509a0\n0x4509ad"]
    BB1["Block 1\n0x4509b3\n0x4509bf"]
    BB2["Block 2\n0x450a4b\n0x450a5a"]
    BB3["Block 3\n0x4509c5\n0x450a48"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4509a0 | 0x4509ad | 0 | 2 |
| 1 | 0x4509b3 | 0x4509bf | 1 | 2 |
| 2 | 0x450a4b | 0x450a5a | 2 | 0 |
| 3 | 0x4509c5 | 0x450a48 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_4` | local | 2 |
| `fStack_8` | local | 2 |
| `fStack_c` | local | 2 |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | short |
| parameter | param_2 | uint |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x420a10, 8) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004509a0["FUN_004509a0"]
    FUN_0066f530_caller["FUN_0066f530"]
    FUN_0066f530_caller --> FUN_004509a0
    FUN_00669f60_caller["FUN_00669f60"]
    FUN_00669f60_caller --> FUN_004509a0
    FUN_00671ef0_caller["FUN_00671ef0"]
    FUN_00671ef0_caller --> FUN_004509a0
    FUN_00420a10_callee["FUN_00420a10"]
    FUN_004509a0 -->|"call"| FUN_00420a10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0066f530` | `—` | `0x66f530` |
| `FUN_00669f60` | `—` | `0x669f60` |
| `FUN_00671ef0` | `—` | `0x671ef0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00420a10` | `—` | `0x420a10` | `0x4509d9` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x669f80` | FUN_00669f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66f54d` | FUN_0066f530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x671f13` | FUN_00671ef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
