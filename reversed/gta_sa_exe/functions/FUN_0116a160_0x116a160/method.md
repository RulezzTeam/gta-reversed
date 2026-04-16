# Function: `FUN_0116a160`

| Property | Value |
| -------- | ----- |
| **Address** | `0x116a160` |
| **Signature** | `undefined FUN_0116a160(void)` |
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
    BB0["Block 0\n0x116a160\n0x116a197"]
    BB1["Block 1\n0x116a19a\n0x116a1ba"]
    BB2["Block 2\n0x116a1bc\n0x116a20e"]
    BB3["Block 3\n0x116a1ce\n0x116a206"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x116a160 | 0x116a197 | 0 | 1 |
| 1 | 0x116a19a | 0x116a1ba | 2 | 2 |
| 2 | 0x116a1bc | 0x116a20e | 1 | 0 |
| 3 | 0x116a1ce | 0x116a206 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_c` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `puStack_8` | local | 3 |
| `puVar2` | local | 3 |
| `sVar1` | local | 6 |
| `uVar3` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined1 * |
| parameter | param_4 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x115b460, 8) |
| call_arg | callee: (ram, 0x115b560, 8) |
| call_arg | callee: (ram, 0x115b470, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x115b470, 8) |
| call_arg | callee: (ram, 0x115b470, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0116a160["FUN_0116a160"]
    FUN_01169f00_caller["FUN_01169f00"]
    FUN_01169f00_caller --> FUN_0116a160
    _strlen_callee["_strlen"]
    FUN_0116a160 -->|"call"| _strlen_callee
    FUN_0115b460_callee["FUN_0115b460"]
    FUN_0116a160 -->|"call"| FUN_0115b460_callee
    FUN_0115b560_callee["FUN_0115b560"]
    FUN_0116a160 -->|"call"| FUN_0115b560_callee
    FUN_0115b470_callee["FUN_0115b470"]
    FUN_0116a160 -->|"call"| FUN_0115b470_callee
    FUN_0115b470_callee["FUN_0115b470"]
    FUN_0116a160 -->|"call"| FUN_0115b470_callee
    FUN_0115b470_callee["FUN_0115b470"]
    FUN_0116a160 -->|"call"| FUN_0115b470_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01169f00` | `—` | `0x1169f00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_strlen` | `—` | `0x115b620` | `0x116a17e` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x116a192` | No | No |  |
| `FUN_0115b560` | `—` | `0x115b560` | `0x116a1ab` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x116a1c4` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x116a1dc` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x116a1ec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x116a0f4` | FUN_01169f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
