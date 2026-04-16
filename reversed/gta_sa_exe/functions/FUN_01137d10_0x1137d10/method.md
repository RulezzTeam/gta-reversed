# Function: `FUN_01137d10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1137d10` |
| **Signature** | `undefined FUN_01137d10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x1137d10\n0x1137d34"]
    BB1["Block 1\n0x1137d36\n0x1137d4c"]
    BB2["Block 2\n0x1137d4e\n0x1137d52"]
    BB3["Block 3\n0x1137d54\n0x1137d60"]
    BB4["Block 4\n0x1137d5b\n0x1137d60"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1137d10 | 0x1137d34 | 0 | 2 |
| 1 | 0x1137d36 | 0x1137d4c | 1 | 2 |
| 2 | 0x1137d4e | 0x1137d52 | 1 | 2 |
| 3 | 0x1137d54 | 0x1137d60 | 1 | 0 |
| 4 | 0x1137d5b | 0x1137d60 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_c` | local | 3 |
| `iVar2` | local | 1 |
| `pcStack_8` | local | 3 |
| `uVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1557622, 4) |
| call_arg | callee: (ram, 0x1557626, 4) |
| call_arg | callee: (ram, 0x11393e0, 8) |
| call_arg | callee: (stack, 0xfffffffffffffff8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01137d10["FUN_01137d10"]
    FUN_0114cd90_caller["FUN_0114cd90"]
    FUN_0114cd90_caller --> FUN_01137d10
    FUN_01088210_caller["FUN_01088210"]
    FUN_01088210_caller --> FUN_01137d10
    FUN_01137d70_caller["FUN_01137d70"]
    FUN_01137d70_caller --> FUN_01137d10
    None_callee[""]
    FUN_01137d10 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01137d10 --->|"indirect"| None_callee
    thunk_FUN_011393f8_callee["thunk_FUN_011393f8"]
    FUN_01137d10 -->|"call"| thunk_FUN_011393f8_callee
    None_callee[""]
    FUN_01137d10 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0114cd90` | `—` | `0x114cd90` |
| `FUN_01088210` | `—` | `0x1088210` |
| `FUN_01137d70` | `—` | `0x1137d70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x1557622, 4)` | `—` | `(ram, 0x1557622, 4)` | `0x1137d20` | Yes | No |  |
| `(ram, 0x1557626, 4)` | `—` | `(ram, 0x1557626, 4)` | `0x1137d27` | Yes | No |  |
| `thunk_FUN_011393f8` | `—` | `0x11393e0` | `0x1137d41` | No | Yes | FUN_011393f8 |
| `(stack, 0xfffffffffffffff8, 4)` | `—` | `(stack, 0xfffffffffffffff8, 4)` | `0x1137d47` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1138261` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1138493` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1138777` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1088213` | FUN_01088210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114cd93` | FUN_0114cd90 | — | UNCONDITIONAL_CALL | Yes | Yes |
