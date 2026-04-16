# Function: `__ms_p5_test_fdiv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x826ec4` |
| **Signature** | `undefined __ms_p5_test_fdiv(void)` |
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
 __ms_p5_test_fdiv

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x826ec4\n0x826f03"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x826ec4 | 0x826f03 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __ms_p5_test_fdiv["__ms_p5_test_fdiv"]
    __ms_p5_mp_test_fdiv_caller["__ms_p5_mp_test_fdiv"]
    __ms_p5_mp_test_fdiv_caller --> __ms_p5_test_fdiv
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__ms_p5_mp_test_fdiv` | `—` | `0x826f04` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x826f28` | __ms_p5_mp_test_fdiv | — | UNCONDITIONAL_CALL | Yes | Yes |
