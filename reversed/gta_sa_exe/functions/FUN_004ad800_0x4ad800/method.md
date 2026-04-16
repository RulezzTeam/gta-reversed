# Function: `FUN_004ad800`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ad800` |
| **Signature** | `undefined FUN_004ad800(void)` |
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
    BB0["Block 0\n0x4ad800\n0x4ad80e"]
    BB1["Block 1\n0x4ad810\n0x4ad816"]
    BB2["Block 2\n0x4ad818\n0x4ad81b"]
    BB3["Block 3\n0x4ad81d\n0x4ad820"]
    BB4["Block 4\n0x4ad828\n0x4ad82b"]
    BB5["Block 5\n0x4ad822\n0x4ad825"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ad800 | 0x4ad80e | 0 | 2 |
| 1 | 0x4ad810 | 0x4ad816 | 1 | 2 |
| 2 | 0x4ad818 | 0x4ad81b | 1 | 2 |
| 3 | 0x4ad81d | 0x4ad820 | 1 | 2 |
| 4 | 0x4ad828 | 0x4ad82b | 3 | 0 |
| 5 | 0x4ad822 | 0x4ad825 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004ad800["FUN_004ad800"]
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_004ad800 -->|"call"| FUN_005df8f0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4ad807` | No | No |  |
