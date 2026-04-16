# Function: `__set_exp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82ded0` |
| **Signature** | `undefined __set_exp(void)` |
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
 __set_exp

Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x82ded0\n0x82def9"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82ded0 | 0x82def9 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_c` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | short |
| parameter | param_1 | undefined8 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    __set_exp["__set_exp"]
    FUN_0082dfb9_caller["FUN_0082dfb9"]
    FUN_0082dfb9_caller --> __set_exp
    FUN_0082dcea_caller["FUN_0082dcea"]
    FUN_0082dcea_caller --> __set_exp
    FUN_00824bb3_caller["FUN_00824bb3"]
    FUN_00824bb3_caller --> __set_exp
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0082dfb9` | `—` | `0x82dfb9` |
| `FUN_0082dcea` | `—` | `0x82dcea` |
| `FUN_00824bb3` | `—` | `0x824bb3` |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82e039` | FUN_0082dfb9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82e04c` | FUN_0082dfb9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x824d7e` | FUN_00824bb3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x824def` | FUN_00824bb3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82de23` | FUN_0082dcea | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82de7a` | FUN_0082dcea | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82deb7` | FUN_0082dcea | — | UNCONDITIONAL_CALL | Yes | Yes |
