# Function: `FUN_014849bc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14849bc` |
| **Signature** | `undefined FUN_014849bc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x14849bc\n0x14849e9"]
    BB1["Block 1\n0x14849eb\n0x14849ee"]
    BB2["Block 2\n0x14849f1\n0x14849f9"]
    BB3["Block 3\n0x1484a1f\n0x1484a23"]
    BB4["Block 4\n0x1484a25\n0x1484a2b"]
    BB5["Block 5\n0x1484a2e\n0x1484a34"]
    BB6["Block 6\n0x14849fb\n0x1484a1d"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB6 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14849bc | 0x14849e9 | 0 | 2 |
| 1 | 0x14849eb | 0x14849ee | 1 | 1 |
| 2 | 0x14849f1 | 0x14849f9 | 2 | 2 |
| 3 | 0x1484a1f | 0x1484a23 | 2 | 2 |
| 4 | 0x1484a25 | 0x1484a2b | 1 | 1 |
| 5 | 0x1484a2e | 0x1484a34 | 2 | 0 |
| 6 | 0x14849fb | 0x1484a1d | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 9 |
| `iVar2` | local | 1 |
| `pcStack_18` | local | 3 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x10011034, 4) |
| call_arg | callee: (ram, 0x10011030, 4) |
| call_arg | callee: (ram, 0x1001102c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014849bc["FUN_014849bc"]
    None_callee[""]
    FUN_014849bc --->|"indirect"| None_callee
    None_callee[""]
    FUN_014849bc --->|"indirect"| None_callee
    None_callee[""]
    FUN_014849bc --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x10011034, 4)` | `—` | `(ram, 0x10011034, 4)` | `0x14849c9` | Yes | No |  |
| `(ram, 0x10011030, 4)` | `—` | `(ram, 0x10011030, 4)` | `0x14849e1` | Yes | No |  |
| `(ram, 0x1001102c, 4)` | `—` | `(ram, 0x1001102c, 4)` | `0x1484a25` | Yes | No |  |
