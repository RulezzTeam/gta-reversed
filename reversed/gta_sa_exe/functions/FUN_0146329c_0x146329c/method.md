# Function: `FUN_0146329c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146329c` |
| **Signature** | `undefined FUN_0146329c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x146329c\n0x14632b4"]
    BB1["Block 1\n0x14632bd\n0x14632e3"]
    BB2["Block 2\n0x14632e5\n0x14632ec"]
    BB3["Block 3\n0x14632ef\n0x1463307"]
    BB4["Block 4\n0x146330d\n0x146330d"]
    BB5["Block 5\n0x1463309\n0x146330b"]
    BB6["Block 6\n0x14632b6\n0x14632bb"]
    BB7["Block 7\n0x1463312\n0x1463315"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146329c | 0x14632b4 | 0 | 2 |
| 1 | 0x14632bd | 0x14632e3 | 1 | 2 |
| 2 | 0x14632e5 | 0x14632ec | 1 | 1 |
| 3 | 0x14632ef | 0x1463307 | 2 | 2 |
| 4 | 0x146330d | 0x146330d | 1 | 1 |
| 5 | 0x1463309 | 0x146330b | 1 | 1 |
| 6 | 0x14632b6 | 0x14632bb | 1 | 1 |
| 7 | 0x1463312 | 0x1463315 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_10` | local | 2 |
| `bStack_c` | local | 4 |
| `bVar1` | local | 3 |
| `iStack_8` | local | 3 |
| `iVar3` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14631ec, 8) |
| call_arg | callee: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0146329c["FUN_0146329c"]
    FUN_0146150c_caller["FUN_0146150c"]
    FUN_0146150c_caller --> FUN_0146329c
    FUN_014631ec_callee["FUN_014631ec"]
    FUN_0146329c -->|"call"| FUN_014631ec_callee
    None_callee[""]
    FUN_0146329c --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0146150c` | `—` | `0x146150c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014631ec` | `—` | `0x14631ec` | `0x14632c3` | No | No |  |
| `(stack, 0x4, 4)` | `—` | `(stack, 0x4, 4)` | `0x14632fd` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146151c` | FUN_0146150c | — | UNCONDITIONAL_CALL | Yes | Yes |
