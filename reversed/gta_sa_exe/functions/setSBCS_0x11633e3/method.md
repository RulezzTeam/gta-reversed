# Function: `setSBCS`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11633e3` |
| **Signature** | `undefined setSBCS(void)` |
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
 _setSBCS

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x11633e3\n0x11633e9"]
    BB1["Block 1\n0x11633ee\n0x11633ee"]
    BB2["Block 2\n0x11633f0\n0x116340b"]
    BB3["Block 3\n0x11633ee\n0x11633ee"]
    BB0 -->|"fallthrough"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11633e3 | 0x11633e9 | 0 | 1 |
| 1 | 0x11633ee | 0x11633ee | 2 | 2 |
| 2 | 0x11633f0 | 0x116340b | 1 | 0 |
| 3 | 0x11633ee | 0x11633ee | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000025, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    setSBCS["setSBCS"]
    __setmbcp_caller["__setmbcp"]
    __setmbcp_caller --> setSBCS
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__setmbcp` | `—` | `0x1163598` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1163760` | __setmbcp | — | UNCONDITIONAL_CALL | Yes | Yes |
