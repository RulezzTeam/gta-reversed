# Function: `FUN_005b4c80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b4c80` |
| **Signature** | `undefined FUN_005b4c80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5b4c80\n0x5b4cfc"]
    BB1["Block 1\n0x5b4d00\n0x5b4d05"]
    BB2["Block 2\n0x5b4d07\n0x5b4d0f"]
    BB3["Block 3\n0x5b4d11\n0x5b4d16"]
    BB4["Block 4\n0x5b4d18\n0x5b4d1d"]
    BB5["Block 5\n0x5b4d1f\n0x5b4d1f"]
    BB6["Block 6\n0x5b4d24\n0x5b4d63"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b4c80 | 0x5b4cfc | 0 | 1 |
| 1 | 0x5b4d00 | 0x5b4d05 | 2 | 2 |
| 2 | 0x5b4d07 | 0x5b4d0f | 1 | 2 |
| 3 | 0x5b4d11 | 0x5b4d16 | 1 | 2 |
| 4 | 0x5b4d18 | 0x5b4d1d | 1 | 2 |
| 5 | 0x5b4d1f | 0x5b4d1f | 1 | 1 |
| 6 | 0x5b4d24 | 0x5b4d63 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `fStack_1c` | local | 2 |
| `fStack_4` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcVar1` | local | 1 |
| `pcVar3` | local | 3 |
| `uStack_10` | local | 2 |
| `uStack_14` | local | 2 |
| `uStack_18` | local | 2 |
| `uStack_20` | local | 3 |
| `uStack_24` | local | 3 |
| `uStack_28` | local | 3 |
| `uStack_2c` | local | 3 |
| `uStack_8` | local | 2 |
| `uStack_c` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |
| parameter | param_2 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x71dcd0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005b4c80["FUN_005b4c80"]
    FUN_005b8700_caller["FUN_005b8700"]
    FUN_005b8700_caller --> FUN_005b4c80
    _sscanf_callee["_sscanf"]
    FUN_005b4c80 -->|"call"| _sscanf_callee
    FUN_0071dcd0_callee["FUN_0071dcd0"]
    FUN_005b4c80 -->|"call"| FUN_0071dcd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b8700` | `—` | `0x5b8700` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_sscanf` | `—` | `0x8220ad` | `0x5b4cd8` | No | No |  |
| `FUN_0071dcd0` | `—` | `0x71dcd0` | `0x5b4d5b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b8967` | FUN_005b8700 | — | UNCONDITIONAL_CALL | Yes | Yes |
