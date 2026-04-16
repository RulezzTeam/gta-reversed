# Function: `FUN_005342b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5342b0` |
| **Signature** | `undefined FUN_005342b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x5342b0\n0x5342b4"]
    BB1["Block 1\n0x5342b6\n0x5342ca"]
    BB2["Block 2\n0x5342cc\n0x5342d0"]
    BB3["Block 3\n0x5342d2\n0x5342de"]
    BB4["Block 4\n0x5342e0\n0x5342e8"]
    BB5["Block 5\n0x5342ef\n0x5342ef"]
    BB6["Block 6\n0x5342ea\n0x5342ed"]
    BB7["Block 7\n0x5342f4\n0x5342fe"]
    BB8["Block 8\n0x534301\n0x534304"]
    BB9["Block 9\n0x534309\n0x534309"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5342b0 | 0x5342b4 | 0 | 2 |
| 1 | 0x5342b6 | 0x5342ca | 1 | 2 |
| 2 | 0x5342cc | 0x5342d0 | 1 | 2 |
| 3 | 0x5342d2 | 0x5342de | 2 | 2 |
| 4 | 0x5342e0 | 0x5342e8 | 1 | 2 |
| 5 | 0x5342ef | 0x5342ef | 1 | 1 |
| 6 | 0x5342ea | 0x5342ed | 1 | 1 |
| 7 | 0x5342f4 | 0x5342fe | 2 | 1 |
| 8 | 0x534301 | 0x534304 | 2 | 2 |
| 9 | 0x534309 | 0x534309 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar4` | local | 3 |
| `in_ECX` | local | 1 |
| `puVar2` | local | 3 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c4c70, 8) |
| call_arg | callee: (ram, 0x6ff350, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005342b0["FUN_005342b0"]
    FUN_00534310_caller["FUN_00534310"]
    FUN_00534310_caller --> FUN_005342b0
    FUN_004c4c70_callee["FUN_004c4c70"]
    FUN_005342b0 -->|"call"| FUN_004c4c70_callee
    FUN_006ff350_callee["FUN_006ff350"]
    FUN_005342b0 -->|"call"| FUN_006ff350_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00534310` | `—` | `0x534310` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004c4c70` | `—` | `0x4c4c70` | `0x5342d5` | No | No |  |
| `FUN_006ff350` | `—` | `0x6ff350` | `0x5342f9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5343b2` | FUN_00534310 | — | UNCONDITIONAL_CALL | Yes | Yes |
