# Function: `FUN_00e59675`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe59675` |
| **Signature** | `undefined FUN_00e59675(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0xe59675\n0xe596ae"]
    BB1["Block 1\n0xe596c1\n0xe596cf"]
    BB2["Block 2\n0xe596b0\n0xe596be"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xe59675 | 0xe596ae | 0 | 2 |
| 1 | 0xe596c1 | 0xe596cf | 1 | 0 |
| 2 | 0xe596b0 | 0xe596be | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `pcVar1` | local | 1 |
| `uVar2` | local | 1 |
| `unaff_EBP` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x1000002f, 4) |
| call_arg | callee: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00e59675["FUN_00e59675"]
    None_callee[""]
    FUN_00e59675 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00e59675 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x1000002f, 4)` | `—` | `(unique, 0x1000002f, 4)` | `0xe5967d` | Yes | No |  |
| `(register, 0x0, 4)` | `—` | `(register, 0x0, 4)` | `0xe59683` | Yes | No |  |
