# Function: `FUN_0082ad12`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82ad12` |
| **Signature** | `undefined FUN_0082ad12(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x82ad12\n0x82ad26"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82ad12 | 0x82ad26 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8580e8, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0082ad12["FUN_0082ad12"]
    FUN_00824222_caller["FUN_00824222"]
    FUN_00824222_caller --> FUN_0082ad12
    FUN_00833e02_caller["FUN_00833e02"]
    FUN_00833e02_caller --> FUN_0082ad12
    FUN_00823bdb_caller["FUN_00823bdb"]
    FUN_00823bdb_caller --> FUN_0082ad12
    __unlock_file_caller["__unlock_file"]
    __unlock_file_caller --> FUN_0082ad12
    FUN_0083348b_caller["FUN_0083348b"]
    FUN_0083348b_caller --> FUN_0082ad12
    FUN_0083537e_caller["FUN_0083537e"]
    FUN_0083537e_caller --> FUN_0082ad12
    __unlock_file2_caller["__unlock_file2"]
    __unlock_file2_caller --> FUN_0082ad12
    FUN_00825488_caller["FUN_00825488"]
    FUN_00825488_caller --> FUN_0082ad12
    FUN_00833195_caller["FUN_00833195"]
    FUN_00833195_caller --> FUN_0082ad12
    FUN_0082ecd7_caller["FUN_0082ecd7"]
    FUN_0082ecd7_caller --> FUN_0082ad12
    FUN_0082ad3f_caller["FUN_0082ad3f"]
    FUN_0082ad3f_caller --> FUN_0082ad12
    FUN_00825bc2_caller["FUN_00825bc2"]
    FUN_00825bc2_caller --> FUN_0082ad12
    FUN_00823e7d_caller["FUN_00823e7d"]
    FUN_00823e7d_caller --> FUN_0082ad12
    FUN_00822f94_caller["FUN_00822f94"]
    FUN_00822f94_caller --> FUN_0082ad12
    FUN_008240fd_caller["FUN_008240fd"]
    FUN_008240fd_caller --> FUN_0082ad12
    FUN_0082c395_caller["FUN_0082c395"]
    FUN_0082c395_caller --> FUN_0082ad12
    FUN_008244c0_caller["FUN_008244c0"]
    FUN_008244c0_caller --> FUN_0082ad12
    None_callee[""]
    FUN_0082ad12 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00824222` | `—` | `0x824222` |
| `FUN_00833e02` | `—` | `0x833e02` |
| `FUN_00823bdb` | `—` | `0x823bdb` |
| `__unlock_file` | `—` | `0x823ff4` |
| `FUN_0083348b` | `—` | `0x83348b` |
| `FUN_0083537e` | `—` | `0x83537e` |
| `__unlock_file2` | `—` | `0x824023` |
| `FUN_00825488` | `—` | `0x825488` |
| `FUN_00833195` | `—` | `0x833195` |
| `FUN_0082ecd7` | `—` | `0x82ecd7` |
| `FUN_0082ad3f` | `—` | `0x82ad3f` |
| `FUN_00825bc2` | `—` | `0x825bc2` |
| `FUN_00823e7d` | `—` | `0x823e7d` |
| `FUN_00822f94` | `—` | `0x822f94` |
| `FUN_008240fd` | `—` | `0x8240fd` |
| `FUN_0082c395` | `—` | `0x82c395` |
| `FUN_008244c0` | `—` | `0x8244c0` |
| `FUN_008243d1` | `—` | `0x8243d1` |
| `FUN_00823b37` | `—` | `0x823b37` |
| `FUN_00828cb7` | `—` | `0x828cb7` |
| `FUN_00836ece` | `—` | `0x836ece` |
| `FUN_00835932` | `—` | `0x835932` |
| `FUN_00835976` | `—` | `0x835976` |
| `FUN_00833d6d` | `—` | `0x833d6d` |
| `FUN_0082b31f` | `—` | `0x82b31f` |
| `FUN_00824192` | `—` | `0x824192` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8580e8` | `—` | `0x8580e8` | `0x82ad1f` | No | No |  |

## Reference Graph

**Incoming:** 31 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x824194` | FUN_00824192 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82adb1` | FUN_0082ad3f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x824224` | FUN_00824222 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8244c2` | FUN_008244c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x823c92` | FUN_00823bdb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x823b39` | FUN_00823b37 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8243d3` | FUN_008243d1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x828cb9` | FUN_00828cb7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82548a` | FUN_00825488 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x833db7` | FUN_00833d6d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x833dc6` | FUN_00833d6d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x824011` | __unlock_file | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x824030` | __unlock_file2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82b321` | FUN_0082b31f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83348d` | FUN_0083348b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x833e77` | FUN_00833e02 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x833ee1` | FUN_00833e02 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x833f40` | FUN_00833e02 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x833197` | FUN_00833195 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x836ed0` | FUN_00836ece | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82ecdd` | FUN_0082ecd7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x823e7f` | FUN_00823e7d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8240ff` | FUN_008240fd | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x825bc4` | FUN_00825bc2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x822fb5` | FUN_00822f94 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x835959` | FUN_00835932 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8353e3` | FUN_0083537e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83541f` | FUN_0083537e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x835504` | FUN_0083537e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83598b` | FUN_00835976 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82c397` | FUN_0082c395 | — | UNCONDITIONAL_CALL | Yes | Yes |
