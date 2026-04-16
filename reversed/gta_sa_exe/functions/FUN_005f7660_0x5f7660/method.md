# Function: `FUN_005f7660`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f7660` |
| **Signature** | `undefined FUN_005f7660(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5f7660\n0x5f766e"]
    BB1["Block 1\n0x5f7670\n0x5f7672"]
    BB2["Block 2\n0x5f7682\n0x5f768b"]
    BB3["Block 3\n0x5f7674\n0x5f767b"]
    BB4["Block 4\n0x5f767d\n0x5f767f"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f7660 | 0x5f766e | 0 | 1 |
| 1 | 0x5f7670 | 0x5f7672 | 2 | 2 |
| 2 | 0x5f7682 | 0x5f768b | 1 | 0 |
| 3 | 0x5f7674 | 0x5f767b | 1 | 2 |
| 4 | 0x5f767d | 0x5f767f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005f7660["FUN_005f7660"]
    FUN_0069bca0_caller["FUN_0069bca0"]
    FUN_0069bca0_caller --> FUN_005f7660
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0069bca0` | `—` | `0x69bca0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x69be14` | FUN_0069bca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c090` | FUN_0069bca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
