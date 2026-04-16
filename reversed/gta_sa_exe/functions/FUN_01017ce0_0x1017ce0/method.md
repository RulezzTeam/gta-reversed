# Function: `FUN_01017ce0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1017ce0` |
| **Signature** | `undefined FUN_01017ce0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x1017ce0\n0x1017d32"]
    BB1["Block 1\n0x1017d36\n0x1017d45"]
    BB2["Block 2\n0x1017d47\n0x1017d6d"]
    BB3["Block 3\n0x1017d6f\n0x1017d7d"]
    BB4["Block 4\n0x1017d81\n0x1017df0"]
    BB5["Block 5\n0x1017df3\n0x1017e05"]
    BB6["Block 6\n0x1017e07\n0x1017e0d"]
    BB7["Block 7\n0x1017e0f\n0x1017e13"]
    BB8["Block 8\n0x1017e15\n0x1017e2e"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1017ce0 | 0x1017d32 | 0 | 1 |
| 1 | 0x1017d36 | 0x1017d45 | 2 | 2 |
| 2 | 0x1017d47 | 0x1017d6d | 1 | 2 |
| 3 | 0x1017d6f | 0x1017d7d | 1 | 0 |
| 4 | 0x1017d81 | 0x1017df0 | 1 | 1 |
| 5 | 0x1017df3 | 0x1017e05 | 2 | 2 |
| 6 | 0x1017e07 | 0x1017e0d | 1 | 2 |
| 7 | 0x1017e0f | 0x1017e13 | 1 | 0 |
| 8 | 0x1017e15 | 0x1017e2e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `UNRECOVERED_JUMPTABLE` | local | 1 |
| `bVar4` | local | 4 |
| `bVar5` | local | 4 |
| `bVar6` | local | 4 |
| `bVar7` | local | 2 |
| `extraout_EDX` | local | 1 |
| `extraout_EDX_00` | local | 1 |
| `in_AC` | local | 1 |
| `in_EAX` | local | 4 |
| `in_ID` | local | 1 |
| `in_PF` | local | 1 |
| `in_SS` | local | 1 |
| `in_VIF` | local | 1 |
| `in_VIP` | local | 1 |
| `piVar3` | local | 3 |
| `puVar12` | local | 3 |
| `sVar9` | local | 6 |
| `uVar1` | local | 1 |
| `uVar10` | local | 4 |
| `uVar11` | local | 6 |
| `uVar2` | local | 1 |
| `uVar8` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1751d597, 8) |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |
| call_arg | callee: (ram, 0x1751d638, 8) |
| call_arg | callee: (ram, 0x1751d650, 8) |
| call_arg | callee: (register, 0x1c, 4) |
| return | ['(const, 0x1, 4)', '(VARIABLE, 0x0, 8)' |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01017ce0["FUN_01017ce0"]
    FUN_01015f40_caller["FUN_01015f40"]
    FUN_01015f40_caller --> FUN_01017ce0
    None_callee[""]
    FUN_01017ce0 -->|"call"| None_callee
    None_callee[""]
    FUN_01017ce0 -->|"call"| None_callee
    None_callee[""]
    FUN_01017ce0 -->|"call"| None_callee
    None_callee[""]
    FUN_01017ce0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01015f40` | `—` | `0x1015f40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1751d597` | `—` | `0x1751d597` | `0x1017cf5` | No | No |  |
| `0x1751d638` | `—` | `0x1751d638` | `0x1017d96` | No | No |  |
| `0x1751d650` | `—` | `0x1751d650` | `0x1017dae` | No | No |  |
| `(register, 0x1c, 4)` | `—` | `(register, 0x1c, 4)` | `0x1017e13` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x10160f6` | FUN_01015f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
