# Function: `FUN_0082a8d7`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82a8d7` |
| **Signature** | `undefined FUN_0082a8d7(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x82a8d7\n0x82a8ed"]
    BB1["Block 1\n0x82a8ef\n0x82a90c"]
    BB2["Block 2\n0x82a93d\n0x82a940"]
    BB3["Block 3\n0x82a90e\n0x82a931"]
    BB4["Block 4\n0x82a938\n0x82a93c"]
    BB5["Block 5\n0x82a933\n0x82a937"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82a8d7 | 0x82a8ed | 0 | 2 |
| 1 | 0x82a8ef | 0x82a90c | 1 | 2 |
| 2 | 0x82a93d | 0x82a940 | 2 | 0 |
| 3 | 0x82a90e | 0x82a931 | 1 | 2 |
| 4 | 0x82a938 | 0x82a93c | 1 | 0 |
| 5 | 0x82a933 | 0x82a937 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_var` | local | 1 |
| `fVar2` | local | 2 |
| `param_1` | param | 3 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | double |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x824e97, 8) |
| call_arg | callee: (ram, 0x833608, 8) |
| call_arg | callee: (ram, 0x833608, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0082a8d7["FUN_0082a8d7"]
    __powhlp_caller["__powhlp"]
    __powhlp_caller --> FUN_0082a8d7
    FUN_00824e97_callee["FUN_00824e97"]
    FUN_0082a8d7 -->|"call"| FUN_00824e97_callee
    FUN_00833608_callee["FUN_00833608"]
    FUN_0082a8d7 -->|"call"| FUN_00833608_callee
    FUN_00833608_callee["FUN_00833608"]
    FUN_0082a8d7 -->|"call"| FUN_00833608_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__powhlp` | `—` | `0x82a941` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00824e97` | `—` | `0x824e97` | `0x82a8e4` | No | No |  |
| `FUN_00833608` | `—` | `0x833608` | `0x82a8f7` | No | No |  |
| `FUN_00833608` | `—` | `0x833608` | `0x82a922` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82aa42` | __powhlp | — | UNCONDITIONAL_CALL | Yes | Yes |
