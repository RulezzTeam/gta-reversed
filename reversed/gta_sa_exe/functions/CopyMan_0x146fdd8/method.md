# Function: `__CopyMan`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146fdd8` |
| **Signature** | `undefined __CopyMan(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 __CopyMan

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x146fdd8\n0x146fde5"]
    BB1["Block 1\n0x146fde6\n0x146fdef"]
    BB2["Block 2\n0x146fdf1\n0x146fdf2"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146fdd8 | 0x146fde5 | 0 | 1 |
| 1 | 0x146fde6 | 0x146fdef | 2 | 2 |
| 2 | 0x146fdf1 | 0x146fdf2 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 2 |
| `param_2` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    __CopyMan["__CopyMan"]
    __ld12cvt_caller["__ld12cvt"]
    __ld12cvt_caller --> __CopyMan
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__ld12cvt` | `—` | `0x146fe87` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146fef4` | __ld12cvt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146ff33` | __ld12cvt | — | UNCONDITIONAL_CALL | Yes | Yes |
