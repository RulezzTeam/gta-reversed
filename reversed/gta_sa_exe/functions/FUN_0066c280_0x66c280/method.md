# Function: `FUN_0066c280`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66c280` |
| **Signature** | `undefined FUN_0066c280(void)` |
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
    BB0["Block 0\n0x66c280\n0x66c2da"]
    BB1["Block 1\n0x66c304\n0x66c314"]
    BB2["Block 2\n0x66c2dc\n0x66c301"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66c280 | 0x66c2da | 0 | 2 |
| 1 | 0x66c304 | 0x66c314 | 1 | 0 |
| 2 | 0x66c2dc | 0x66c301 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_14` | local | 3 |
| `fStack_18` | local | 3 |
| `iVar1` | local | 2 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 3 |
| `uStack_10` | local | 3 |
| `uStack_4` | local | 4 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x667cd0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0066c280["FUN_0066c280"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0066c280 -->|"call"| FUN_0061a5a0_callee
    FUN_00667cd0_callee["FUN_00667cd0"]
    FUN_0066c280 -->|"call"| FUN_00667cd0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x66c2c4` | No | No |  |
| `FUN_00667cd0` | `—` | `0x667cd0` | `0x66c2ee` | No | No |  |
