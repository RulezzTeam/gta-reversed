# Function: `FUN_0080dd00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80dd00` |
| **Signature** | `undefined FUN_0080dd00(void)` |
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
    BB0["Block 0\n0x80dd00\n0x80dd1e"]
    BB1["Block 1\n0x80dd20\n0x80dd45"]
    BB2["Block 2\n0x80dd47\n0x80dd79"]
    BB3["Block 3\n0x80dd7a\n0x80dd81"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80dd00 | 0x80dd1e | 0 | 2 |
| 1 | 0x80dd20 | 0x80dd45 | 1 | 2 |
| 2 | 0x80dd47 | 0x80dd79 | 1 | 0 |
| 3 | 0x80dd7a | 0x80dd81 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `in_AF` | local | 1 |
| `in_IF` | local | 1 |
| `in_NT` | local | 1 |
| `in_TF` | local | 1 |
| `puVar1` | local | 1 |
| `uStack_14` | local | 1 |
| `uVar3` | local | 1 |
| `uVar4` | local | 1 |
| `unaff_BX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x2c, 4) |
| call_arg | callee: (const, 0x2c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0080dd00["FUN_0080dd00"]
    None_callee[""]
    FUN_0080dd00 -->|"call"| None_callee
    None_callee[""]
    FUN_0080dd00 -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x2c, 4)` | `—` | `(const, 0x2c, 4)` | `0x80dd3e` | No | No |  |
| `(const, 0x2c, 4)` | `—` | `(const, 0x2c, 4)` | `0x80dd61` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f648b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
