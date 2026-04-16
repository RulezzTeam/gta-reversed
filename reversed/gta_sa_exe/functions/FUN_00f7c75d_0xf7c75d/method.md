# Function: `FUN_00f7c75d`

| Property | Value |
| -------- | ----- |
| **Address** | `0xf7c75d` |
| **Signature** | `undefined FUN_00f7c75d(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0xf7c75d\n0xf7c76d"]
    BB1["Block 1\n0xf7c76f\n0xf7c77d"]
    BB2["Block 2\n0xf7c77f\n0xf7c7eb"]
    BB3["Block 3\n0xf7c7ed\n0xf7c801"]
    BB4["Block 4\n0xf7c803\n0xf7c809"]
    BB5["Block 5\n0xf7c80b\n0xf7c811"]
    BB6["Block 6\n0xf7c813\n0xf7c813"]
    BB7["Block 7\n0xf7c81e\n0xf7c83a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xf7c75d | 0xf7c76d | 0 | 2 |
| 1 | 0xf7c76f | 0xf7c77d | 1 | 0 |
| 2 | 0xf7c77f | 0xf7c7eb | 1 | 1 |
| 3 | 0xf7c7ed | 0xf7c801 | 2 | 2 |
| 4 | 0xf7c803 | 0xf7c809 | 1 | 2 |
| 5 | 0xf7c80b | 0xf7c811 | 1 | 2 |
| 6 | 0xf7c813 | 0xf7c813 | 1 | 0 |
| 7 | 0xf7c81e | 0xf7c83a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar4` | local | 2 |
| `bVar5` | local | 2 |
| `bVar6` | local | 2 |
| `bVar7` | local | 2 |
| `extraout_EDX` | local | 1 |
| `in_AC` | local | 1 |
| `in_EAX` | local | 2 |
| `in_ECX` | local | 1 |
| `in_EDX` | local | 1 |
| `in_ID` | local | 1 |
| `in_SS` | local | 1 |
| `in_VIF` | local | 1 |
| `in_VIP` | local | 1 |
| `pcVar1` | local | 1 |
| `puStack00000019` | local | 4 |
| `sStack00000015` | local | 4 |
| `uStack0000000d` | local | 2 |
| `uStack0000000f` | local | 2 |
| `uStack00000011` | local | 2 |
| `uStack00000013` | local | 2 |
| `uStack00000017` | local | 1 |
| `uVar10` | local | 2 |
| `uVar2` | local | 1 |
| `uVar3` | local | 3 |
| `uVar8` | local | 1 |
| `uVar9` | local | 2 |
| `unaff_EBX` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |
| call_arg | callee: (ram, 0x17482036, 8) |
| call_arg | callee: (ram, 0x1748204e, 8) |
| call_arg | callee: (const, 0x10, 4) |
| call_arg | callee: (unique, 0x7ce00, 4) |
| return | ['(const, 0x0, 1)', '(VARIABLE, 0x0, 8)' |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00f7c75d["FUN_00f7c75d"]
    None_callee[""]
    FUN_00f7c75d -->|"call"| None_callee
    None_callee[""]
    FUN_00f7c75d -->|"call"| None_callee
    None_callee[""]
    FUN_00f7c75d -->|"call"| None_callee
    None_callee[""]
    FUN_00f7c75d --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x17482036` | `—` | `0x17482036` | `0xf7c794` | No | No |  |
| `0x1748204e` | `—` | `0x1748204e` | `0xf7c7ac` | No | No |  |
| `(const, 0x10, 4)` | `—` | `(const, 0x10, 4)` | `0xf7c813` | No | No |  |
| `(unique, 0x7ce00, 4)` | `—` | `(unique, 0x7ce00, 4)` | `0xf7c813` | Yes | No |  |
