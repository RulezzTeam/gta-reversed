# Function: `FUN_0064d220`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64d220` |
| **Signature** | `undefined FUN_0064d220(void)` |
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
    BB0["Block 0\n0x64d220\n0x64d251"]
    BB1["Block 1\n0x64d276\n0x64d287"]
    BB2["Block 2\n0x64d253\n0x64d275"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64d220 | 0x64d251 | 0 | 2 |
| 1 | 0x64d276 | 0x64d287 | 1 | 0 |
| 2 | 0x64d253 | 0x64d275 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 3 |
| `uStack_4` | local | 4 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x64be40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0064d220["FUN_0064d220"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0064d220 -->|"call"| FUN_0061a5a0_callee
    FUN_0064be40_callee["FUN_0064be40"]
    FUN_0064d220 -->|"call"| FUN_0064be40_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x64d23b` | No | No |  |
| `FUN_0064be40` | `—` | `0x64be40` | `0x64d261` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86ee74` | — | — | DATA | No | Yes |
