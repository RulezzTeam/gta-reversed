# Function: `FUN_004ab900`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ab900` |
| **Signature** | `undefined FUN_004ab900(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4ab900\n0x4ab914"]
    BB1["Block 1\n0x4ab916\n0x4ab91c"]
    BB2["Block 2\n0x4ab920\n0x4ab929"]
    BB3["Block 3\n0x4ab92b\n0x4ab92d"]
    BB4["Block 4\n0x4ab92f\n0x4ab94b"]
    BB5["Block 5\n0x4ab94d\n0x4ab963"]
    BB6["Block 6\n0x4ab967\n0x4ab970"]
    BB7["Block 7\n0x4ab974\n0x4ab97b"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ab900 | 0x4ab914 | 0 | 2 |
| 1 | 0x4ab916 | 0x4ab91c | 1 | 1 |
| 2 | 0x4ab920 | 0x4ab929 | 2 | 2 |
| 3 | 0x4ab92b | 0x4ab92d | 1 | 2 |
| 4 | 0x4ab92f | 0x4ab94b | 2 | 2 |
| 5 | 0x4ab94d | 0x4ab963 | 1 | 1 |
| 6 | 0x4ab967 | 0x4ab970 | 3 | 2 |
| 7 | 0x4ab974 | 0x4ab97b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_4` | local | 5 |
| `fVar4` | local | 2 |
| `iVar1` | local | 1 |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4b2850, 8) |
| call_arg | callee: (ram, 0x4ac050, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_004ab900["FUN_004ab900"]
    None_callee[""]
    FUN_004ab900 --->|"indirect"| None_callee
    FUN_004b2850_callee["FUN_004b2850"]
    FUN_004ab900 -->|"call"| FUN_004b2850_callee
    FUN_004ac050_callee["FUN_004ac050"]
    FUN_004ab900 -->|"call"| FUN_004ac050_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ab924` | Yes | No |  |
| `FUN_004b2850` | `—` | `0x4b2850` | `0x4ab937` | No | No |  |
| `FUN_004ac050` | `—` | `0x4ac050` | `0x4ab957` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x47123f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
