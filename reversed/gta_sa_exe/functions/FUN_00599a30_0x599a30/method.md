# Function: `FUN_00599a30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x599a30` |
| **Signature** | `undefined FUN_00599a30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x599a30\n0x599a96"]
    BB1["Block 1\n0x599a98\n0x599a9a"]
    BB2["Block 2\n0x599a9c\n0x599a9e"]
    BB3["Block 3\n0x599aa7\n0x599aad"]
    BB4["Block 4\n0x599ab2\n0x599ac9"]
    BB5["Block 5\n0x599acf\n0x599adb"]
    BB6["Block 6\n0x599add\n0x599ae4"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x599a30 | 0x599a96 | 0 | 2 |
| 1 | 0x599a98 | 0x599a9a | 1 | 2 |
| 2 | 0x599a9c | 0x599a9e | 1 | 2 |
| 3 | 0x599aa7 | 0x599aad | 2 | 2 |
| 4 | 0x599ab2 | 0x599ac9 | 2 | 2 |
| 5 | 0x599acf | 0x599adb | 2 | 2 |
| 6 | 0x599add | 0x599ae4 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 3 |
| `iVar1` | local | 4 |
| `iVar2` | local | 4 |
| `iVar3` | local | 3 |
| `iVar4` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x599960, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00599a30["FUN_00599a30"]
    FUN_00599af0_caller["FUN_00599af0"]
    FUN_00599af0_caller --> FUN_00599a30
    FUN_00599960_callee["FUN_00599960"]
    FUN_00599a30 -->|"call"| FUN_00599960_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00599af0` | `—` | `0x599af0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00599960` | `—` | `0x599960` | `0x599ac0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x599ba1` | FUN_00599af0 | — | UNCONDITIONAL_CALL | Yes | Yes |
