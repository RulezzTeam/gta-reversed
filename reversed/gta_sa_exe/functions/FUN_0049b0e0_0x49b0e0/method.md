# Function: `FUN_0049b0e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49b0e0` |
| **Signature** | `undefined FUN_0049b0e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x49b0e0\n0x49b113"]
    BB1["Block 1\n0x49b119\n0x49b122"]
    BB2["Block 2\n0x49b12c\n0x49b138"]
    BB3["Block 3\n0x49b124\n0x49b12a"]
    BB4["Block 4\n0x49b13f\n0x49b14e"]
    BB5["Block 5\n0x49b1aa\n0x49b1b0"]
    BB6["Block 6\n0x49b19b\n0x49b1a9"]
    BB7["Block 7\n0x49b18c\n0x49b19a"]
    BB8["Block 8\n0x49b17d\n0x49b18b"]
    BB9["Block 9\n0x49b155\n0x49b17c"]
    BB10["Block 10\n0x49b1b5\n0x49b1b8"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"switch case"| BB9
    BB4 -->|"switch case"| BB10
    BB4 -->|"switch case"| BB8
    BB4 -->|"switch case"| BB7
    BB4 -->|"switch case"| BB6
    BB4 -->|"switch case"| BB5
    BB5 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49b0e0 | 0x49b113 | 0 | 2 |
| 1 | 0x49b119 | 0x49b122 | 1 | 2 |
| 2 | 0x49b12c | 0x49b138 | 1 | 1 |
| 3 | 0x49b124 | 0x49b12a | 1 | 1 |
| 4 | 0x49b13f | 0x49b14e | 2 | 6 |
| 5 | 0x49b1aa | 0x49b1b0 | 1 | 1 |
| 6 | 0x49b19b | 0x49b1a9 | 1 | 0 |
| 7 | 0x49b18c | 0x49b19a | 1 | 0 |
| 8 | 0x49b17d | 0x49b18b | 1 | 0 |
| 9 | 0x49b155 | 0x49b17c | 1 | 0 |
| 10 | 0x49b1b5 | 0x49b1b8 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `iVar4` | local | 1 |
| `uVar1` | local | 1 |
| `uVar5` | local | 3 |
| `unaff_EDI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x6e3290, 8) |
| call_arg | callee: (ram, 0x6a3580, 8) |
| call_arg | callee: (ram, 0x6a3580, 8) |
| call_arg | callee: (ram, 0x6a3580, 8) |
| call_arg | callee: (ram, 0x6a3580, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x6a3670, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x6a3670, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x6a35a0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x6a35a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0049b0e0["FUN_0049b0e0"]
    FUN_0049bf70_caller["FUN_0049bf70"]
    FUN_0049bf70_caller --> FUN_0049b0e0
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0049b0e0 -->|"call"| FUN_0056e0d0_callee
    FUN_006e3290_callee["FUN_006e3290"]
    FUN_0049b0e0 -->|"call"| FUN_006e3290_callee
    FUN_006a3580_callee["FUN_006a3580"]
    FUN_0049b0e0 -->|"call"| FUN_006a3580_callee
    FUN_006a3580_callee["FUN_006a3580"]
    FUN_0049b0e0 -->|"call"| FUN_006a3580_callee
    FUN_006a3580_callee["FUN_006a3580"]
    FUN_0049b0e0 -->|"call"| FUN_006a3580_callee
    FUN_006a3580_callee["FUN_006a3580"]
    FUN_0049b0e0 -->|"call"| FUN_006a3580_callee
    FUN_006a3670_callee["FUN_006a3670"]
    FUN_0049b0e0 -->|"call"| FUN_006a3670_callee
    FUN_006a3670_callee["FUN_006a3670"]
    FUN_0049b0e0 -->|"call"| FUN_006a3670_callee
    FUN_006a35a0_callee["FUN_006a35a0"]
    FUN_0049b0e0 -->|"call"| FUN_006a35a0_callee
    FUN_006a35a0_callee["FUN_006a35a0"]
    FUN_0049b0e0 -->|"call"| FUN_006a35a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0049bf70` | `—` | `0x49bf70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x49b0e7` | No | No |  |
| `FUN_006e3290` | `—` | `0x6e3290` | `0x49b106` | No | No |  |
| `FUN_006a3580` | `—` | `0x6a3580` | `0x49b159` | No | No |  |
| `FUN_006a3580` | `—` | `0x6a3580` | `0x49b162` | No | No |  |
| `FUN_006a3580` | `—` | `0x6a3580` | `0x49b16b` | No | No |  |
| `FUN_006a3580` | `—` | `0x6a3580` | `0x49b174` | No | No |  |
| `FUN_006a3670` | `—` | `0x6a3670` | `0x49b183` | No | No |  |
| `FUN_006a3670` | `—` | `0x6a3670` | `0x49b192` | No | No |  |
| `FUN_006a35a0` | `—` | `0x6a35a0` | `0x49b1a1` | No | No |  |
| `FUN_006a35a0` | `—` | `0x6a35a0` | `0x49b1b0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x49c08f` | FUN_0049bf70 | — | UNCONDITIONAL_CALL | Yes | Yes |
