# Function: `FUN_01244090`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1244090` |
| **Signature** | `undefined FUN_01244090(void)` |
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
    BB0["Block 0\n0x1244090\n0x12440e5"]
    BB1["Block 1\n0x12440e7\n0x124410c"]
    BB2["Block 2\n0x1244115\n0x1244155"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1244090 | 0x12440e5 | 0 | 2 |
| 1 | 0x12440e7 | 0x124410c | 1 | 1 |
| 2 | 0x1244115 | 0x1244155 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `puStack_c` | local | 4 |
| `pvStack_10` | local | 5 |
| `uStack_8` | local | 6 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | undefined1 |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_4 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1245620, 8) |
| call_arg | callee: (ram, 0xcc22b0, 8) |
| call_arg | callee: (ram, 0x1246280, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01244090["FUN_01244090"]
    FUN_012447c0_caller["FUN_012447c0"]
    FUN_012447c0_caller --> FUN_01244090
    FUN_01245620_callee["FUN_01245620"]
    FUN_01244090 -->|"call"| FUN_01245620_callee
    FUN_00cc22b0_callee["FUN_00cc22b0"]
    FUN_01244090 -->|"call"| FUN_00cc22b0_callee
    FUN_01246280_callee["FUN_01246280"]
    FUN_01244090 -->|"call"| FUN_01246280_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012447c0` | `—` | `0x12447c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01245620` | `—` | `0x1245620` | `0x12440bd` | No | No |  |
| `FUN_00cc22b0` | `—` | `0xcc22b0` | `0x12440d2` | No | No |  |
| `FUN_01246280` | `—` | `0x1246280` | `0x12440fe` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x124483b` | FUN_012447c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
