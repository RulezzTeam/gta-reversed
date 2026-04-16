# Function: `__ShrMan`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146fe0c` |
| **Signature** | `undefined __ShrMan(void)` |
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
 __ShrMan

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x146fe0c\n0x146fe37"]
    BB1["Block 1\n0x146fe3a\n0x146fe5d"]
    BB2["Block 2\n0x146fe5f\n0x146fe67"]
    BB3["Block 3\n0x146fe6a\n0x146fe6d"]
    BB4["Block 4\n0x146fe76\n0x146fe76"]
    BB5["Block 5\n0x146fe6f\n0x146fe74"]
    BB6["Block 6\n0x146fe7a\n0x146fe80"]
    BB7["Block 7\n0x146fe82\n0x146fe86"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146fe0c | 0x146fe37 | 0 | 1 |
| 1 | 0x146fe3a | 0x146fe5d | 2 | 2 |
| 2 | 0x146fe5f | 0x146fe67 | 1 | 1 |
| 3 | 0x146fe6a | 0x146fe6d | 2 | 2 |
| 4 | 0x146fe76 | 0x146fe76 | 1 | 1 |
| 5 | 0x146fe6f | 0x146fe74 | 1 | 1 |
| 6 | 0x146fe7a | 0x146fe80 | 2 | 2 |
| 7 | 0x146fe82 | 0x146fe86 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 1 |
| `iVar2` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar4` | local | 3 |
| `uStack_8` | local | 3 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    __ShrMan["__ShrMan"]
    __ld12cvt_caller["__ld12cvt"]
    __ld12cvt_caller --> __ShrMan
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__ld12cvt` | `—` | `0x146fe87` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146ff3d` | __ld12cvt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146ff57` | __ld12cvt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146ff7a` | __ld12cvt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146ff98` | __ld12cvt | — | UNCONDITIONAL_CALL | Yes | Yes |
