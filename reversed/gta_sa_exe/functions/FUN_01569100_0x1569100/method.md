# Function: `FUN_01569100`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1569100` |
| **Signature** | `undefined FUN_01569100(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.HOODLUM` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x1569100\n0x156910e"]
    BB1["Block 1\n0x1569110\n0x156911f"]
    BB2["Block 2\n0x1569121\n0x1569130"]
    BB3["Block 3\n0x1569144\n0x156914b"]
    BB4["Block 4\n0x1569132\n0x1569137"]
    BB5["Block 5\n0x1569139\n0x1569141"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1569100 | 0x156910e | 0 | 1 |
| 1 | 0x1569110 | 0x156911f | 2 | 2 |
| 2 | 0x1569121 | 0x1569130 | 1 | 2 |
| 3 | 0x1569144 | 0x156914b | 1 | 0 |
| 4 | 0x1569132 | 0x1569137 | 2 | 2 |
| 5 | 0x1569139 | 0x1569141 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8229b6, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01569100["FUN_01569100"]
    __stricmp_callee["__stricmp"]
    FUN_01569100 -->|"call"| __stricmp_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__stricmp` | `—` | `0x8229b6` | `0x1569126` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46aa30` | thunk_FUN_01569100 | — | UNCONDITIONAL_JUMP | No | Yes |
