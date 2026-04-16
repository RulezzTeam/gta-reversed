# Function: `FUN_0114c300`

| Property | Value |
| -------- | ----- |
| **Address** | `0x114c300` |
| **Signature** | `undefined FUN_0114c300(void)` |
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
    BB0["Block 0\n0x114c300\n0x114c313"]
    BB1["Block 1\n0x114c31e\n0x114c333"]
    BB2["Block 2\n0x114c315\n0x114c31c"]
    BB3["Block 3\n0x114c336\n0x114c36f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x114c300 | 0x114c313 | 0 | 2 |
| 1 | 0x114c31e | 0x114c333 | 1 | 1 |
| 2 | 0x114c315 | 0x114c31c | 1 | 1 |
| 3 | 0x114c336 | 0x114c36f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puVar3` | local | 2 |
| `uStack_18` | local | 3 |
| `uStack_8` | local | 4 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x114c2c0, 8) |
| call_arg | callee: (ram, 0xd50ad0, 8) |
| call_arg | callee: (ram, 0x114c860, 8) |
| call_arg | callee: (ram, 0x114c3c0, 8) |
| call_arg | callee: (ram, 0xd50ad0, 8) |
| call_arg | callee: (ram, 0x114c830, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0114c300["FUN_0114c300"]
    FUN_0114c210_caller["FUN_0114c210"]
    FUN_0114c210_caller --> FUN_0114c300
    FUN_0114c2c0_callee["FUN_0114c2c0"]
    FUN_0114c300 -->|"call"| FUN_0114c2c0_callee
    FUN_00d50ad0_callee["FUN_00d50ad0"]
    FUN_0114c300 -->|"call"| FUN_00d50ad0_callee
    FUN_0114c860_callee["FUN_0114c860"]
    FUN_0114c300 -->|"call"| FUN_0114c860_callee
    FUN_0114c3c0_callee["FUN_0114c3c0"]
    FUN_0114c300 -->|"call"| FUN_0114c3c0_callee
    FUN_00d50ad0_callee["FUN_00d50ad0"]
    FUN_0114c300 -->|"call"| FUN_00d50ad0_callee
    FUN_0114c830_callee["FUN_0114c830"]
    FUN_0114c300 -->|"call"| FUN_0114c830_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0114c210` | `—` | `0x114c210` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0114c2c0` | `—` | `0x114c2c0` | `0x114c30c` | No | No |  |
| `FUN_00d50ad0` | `—` | `0xd50ad0` | `0x114c325` | No | No |  |
| `FUN_0114c860` | `—` | `0x114c860` | `0x114c32e` | No | No |  |
| `FUN_0114c3c0` | `—` | `0x114c3c0` | `0x114c349` | No | No |  |
| `FUN_00d50ad0` | `—` | `0xd50ad0` | `0x114c35d` | No | No |  |
| `FUN_0114c830` | `—` | `0x114c830` | `0x114c364` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x114c267` | FUN_0114c210 | — | UNCONDITIONAL_CALL | Yes | Yes |
