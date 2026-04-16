# Function: `FUN_004c5200`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c5200` |
| **Signature** | `undefined FUN_004c5200(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4c5200\n0x4c5218"]
    BB1["Block 1\n0x4c521a\n0x4c521c"]
    BB2["Block 2\n0x4c5220\n0x4c5225"]
    BB3["Block 3\n0x4c5227\n0x4c523a"]
    BB4["Block 4\n0x4c5240\n0x4c5248"]
    BB5["Block 5\n0x4c524a\n0x4c524c"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c5200 | 0x4c5218 | 0 | 2 |
| 1 | 0x4c521a | 0x4c521c | 1 | 1 |
| 2 | 0x4c5220 | 0x4c5225 | 2 | 2 |
| 3 | 0x4c5227 | 0x4c523a | 1 | 1 |
| 4 | 0x4c5240 | 0x4c5248 | 2 | 2 |
| 5 | 0x4c524a | 0x4c524c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 3 |
| `pcVar3` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x8, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004c5200["FUN_004c5200"]
    __stricmp_callee["__stricmp"]
    FUN_004c5200 -->|"call"| __stricmp_callee
    operator_new_callee["operator_new"]
    FUN_004c5200 -->|"call"| operator_new_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__stricmp` | `—` | `0x8229b6` | `0x4c520e` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x4c522b` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85bd60` | — | — | DATA | No | Yes |
| `0x85bda8` | — | — | DATA | No | Yes |
| `0x85bdf0` | — | — | DATA | No | Yes |
