# Function: `FUN_005e8a30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e8a30` |
| **Signature** | `undefined FUN_005e8a30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x5e8a30\n0x5e8a53"]
    BB1["Block 1\n0x5e8a55\n0x5e8a58"]
    BB2["Block 2\n0x5e8a5a\n0x5e8a61"]
    BB3["Block 3\n0x5e8a68\n0x5e8a71"]
    BB4["Block 4\n0x5e8a73\n0x5e8a7b"]
    BB5["Block 5\n0x5e8a88\n0x5e8a90"]
    BB6["Block 6\n0x5e8a92\n0x5e8a9e"]
    BB7["Block 7\n0x5e8aa5\n0x5e8aac"]
    BB8["Block 8\n0x5e8aa0\n0x5e8aa4"]
    BB9["Block 9\n0x5e8a7d\n0x5e8a83"]
    BB10["Block 10\n0x5e8a63\n0x5e8a67"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB9
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e8a30 | 0x5e8a53 | 0 | 2 |
| 1 | 0x5e8a55 | 0x5e8a58 | 1 | 2 |
| 2 | 0x5e8a5a | 0x5e8a61 | 1 | 2 |
| 3 | 0x5e8a68 | 0x5e8a71 | 1 | 2 |
| 4 | 0x5e8a73 | 0x5e8a7b | 1 | 2 |
| 5 | 0x5e8a88 | 0x5e8a90 | 2 | 2 |
| 6 | 0x5e8a92 | 0x5e8a9e | 1 | 2 |
| 7 | 0x5e8aa5 | 0x5e8aac | 2 | 0 |
| 8 | 0x5e8aa0 | 0x5e8aa4 | 1 | 0 |
| 9 | 0x5e8a7d | 0x5e8a83 | 1 | 0 |
| 10 | 0x5e8a63 | 0x5e8a67 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 2 |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x533310, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x56e210, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005e8a30["FUN_005e8a30"]
    FUN_00533310_caller["FUN_00533310"]
    FUN_00533310_caller --> FUN_005e8a30
    FUN_00532010_caller["FUN_00532010"]
    FUN_00532010_caller --> FUN_005e8a30
    FUN_00533310_callee["FUN_00533310"]
    FUN_005e8a30 -->|"call"| FUN_00533310_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_005e8a30 -->|"call"| FUN_0056e210_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00533310` | `—` | `0x533310` |
| `FUN_00532010` | `—` | `0x532010` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00533310` | `—` | `0x533310` | `0x5e8a83` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x5e8a94` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b74490` | `0xb74490` | .data | 0 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53207b` | FUN_00532010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533342` | FUN_00533310 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
