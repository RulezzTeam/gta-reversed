# Function: `thunk_FUN_0156f110`

| Property | Value |
| -------- | ----- |
| **Address** | `0x459f80` |
| **Signature** | `undefined thunk_FUN_0156f110(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156f110` @ `0x156f110` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x459f80\n0x156f133"]
    BB1["Block 1\n0x156f135\n0x156f145"]
    BB2["Block 2\n0x156f148\n0x156f173"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x459f80 | 0x156f133 | 0 | 2 |
| 1 | 0x156f135 | 0x156f145 | 1 | 1 |
| 2 | 0x156f148 | 0x156f173 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `param_1` | param | 1 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156f110["thunk_FUN_0156f110"]
    FUN_005b6170_caller["FUN_005b6170"]
    FUN_005b6170_caller --> thunk_FUN_0156f110
    _sscanf_callee["_sscanf"]
    thunk_FUN_0156f110 -->|"call"| _sscanf_callee
    _sscanf_callee["_sscanf"]
    thunk_FUN_0156f110 -->|"call"| _sscanf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b6170` | `—` | `0x5b6170` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_sscanf` | `—` | `0x8220ad` | `0x156f129` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x156f140` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b63e8` | FUN_005b6170 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156f110` | FUN_0156f110 | thunk_FUN_0156f110 | — | UNCONDITIONAL_JUMP | No | Yes |
