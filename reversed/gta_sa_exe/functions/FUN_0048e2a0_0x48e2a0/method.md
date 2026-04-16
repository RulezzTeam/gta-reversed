# Function: `FUN_0048e2a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48e2a0` |
| **Signature** | `undefined FUN_0048e2a0(void)` |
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
    BB0["Block 0\n0x48e2a0\n0x48e2d1"]
    BB1["Block 1\n0x48e2ee\n0x48e2ff"]
    BB2["Block 2\n0x48e2d3\n0x48e2ed"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48e2a0 | 0x48e2d1 | 0 | 2 |
| 1 | 0x48e2ee | 0x48e2ff | 1 | 0 |
| 2 | 0x48e2d3 | 0x48e2ed | 1 | 0 |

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
| call_arg | callee: (ram, 0x4b5620, 8) |
| call_arg | callee: (ram, 0x48e1c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0048e2a0["FUN_0048e2a0"]
    FUN_004b5620_callee["FUN_004b5620"]
    FUN_0048e2a0 -->|"call"| FUN_004b5620_callee
    thunk_FUN_0156dc10_callee["thunk_FUN_0156dc10"]
    FUN_0048e2a0 -->|"call"| thunk_FUN_0156dc10_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004b5620` | `—` | `0x4b5620` | `0x48e2bb` | No | No |  |
| `thunk_FUN_0156dc10` | `—` | `0x48e1c0` | `0x48e2d9` | No | Yes | FUN_0156dc10 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85a1d8` | — | — | DATA | No | Yes |
