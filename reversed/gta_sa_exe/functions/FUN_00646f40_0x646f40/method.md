# Function: `FUN_00646f40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x646f40` |
| **Signature** | `undefined FUN_00646f40(void)` |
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
    BB0["Block 0\n0x646f40\n0x646f6a"]
    BB1["Block 1\n0x646f71\n0x646f71"]
    BB2["Block 2\n0x646f6c\n0x646f6f"]
    BB3["Block 3\n0x646f74\n0x646fdb"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x646f40 | 0x646f6a | 0 | 2 |
| 1 | 0x646f71 | 0x646f71 | 1 | 1 |
| 2 | 0x646f6c | 0x646f6f | 1 | 1 |
| 3 | 0x646f74 | 0x646fdb | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_4` | local | 3 |
| `fStack_8` | local | 3 |
| `fStack_c` | local | 3 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x64e740, 8) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00646f40["FUN_00646f40"]
    FUN_0064e740_callee["FUN_0064e740"]
    FUN_00646f40 -->|"call"| FUN_0064e740_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0064e740` | `—` | `0x64e740` | `0x646f56` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x64b4c1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
