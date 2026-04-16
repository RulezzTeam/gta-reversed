# Function: `__copysign`

| Property | Value |
| -------- | ----- |
| **Address** | `0x824a70` |
| **Signature** | `double __copysign(double _Number, double _Sign)` |
| **Return Type** | `double` |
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
 __copysign

Libraries: Visual Studio 2003 Release, Visual Studio 2019 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Number | double | stack[4] |
| 1 | _Sign | double | stack[12] |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x824a70\n0x824a90"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x824a70 | 0x824a90 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Number` | param | 1 |
| `_Sign` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Number | double |
| parameter | _Sign | double |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    __copysign["__copysign"]
    FUN_008232f0_caller["FUN_008232f0"]
    FUN_008232f0_caller --> __copysign
    FUN_0082dcea_caller["FUN_0082dcea"]
    FUN_0082dcea_caller --> __copysign
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_008232f0` | `—` | `0x8232f0` |
| `FUN_0082dcea` | `—` | `0x82dcea` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82b3bb` | FUN_008232f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82ddeb` | FUN_0082dcea | — | UNCONDITIONAL_CALL | Yes | Yes |
