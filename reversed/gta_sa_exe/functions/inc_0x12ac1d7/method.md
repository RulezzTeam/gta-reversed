# Function: `__inc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12ac1d7` |
| **Signature** | `undefined __inc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 __inc

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x12ac1d7\n0x12ac1da"]
    BB1["Block 1\n0x12ac1e5\n0x12ac1ec"]
    BB2["Block 2\n0x12ac1dc\n0x12ac1e4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12ac1d7 | 0x12ac1da | 0 | 2 |
| 1 | 0x12ac1e5 | 0x12ac1ec | 1 | 0 |
| 2 | 0x12ac1dc | 0x12ac1e4 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 1 |
| `in_EDX` | local | 1 |
| `piVar1` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000001d, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x1160bac, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __inc["__inc"]
    __input_caller["__input"]
    __input_caller --> __inc
    __filbuf_callee["__filbuf"]
    __inc -->|"call"| __filbuf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__input` | `—` | `0x12ac1ed` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__filbuf` | `—` | `0x1160bac` | `0x12ac1e6` | No | No |  |

## Reference Graph

**Incoming:** 19 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12ac277` | __input | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12ac49a` | __input | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12ac4c0` | __input | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12ac587` | __input | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12ac5fe` | __input | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12ac62d` | __input | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12ac688` | __input | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12ac6cc` | __input | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12ac708` | __input | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12ac9d2` | __input | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aca71` | __input | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12acacc` | __input | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12acaeb` | __input | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12acb57` | __input | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12acc37` | __input | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12acd81` | __input | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12acec8` | __input | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12acf80` | __input | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12acfb1` | __input | — | UNCONDITIONAL_CALL | Yes | Yes |
