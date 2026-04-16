# Function: `FUN_00672600`

| Property | Value |
| -------- | ----- |
| **Address** | `0x672600` |
| **Signature** | `undefined FUN_00672600(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x672600\n0x672610"]
    BB1["Block 1\n0x672612\n0x67261d"]
    BB2["Block 2\n0x672620\n0x672629"]
    BB3["Block 3\n0x67262b\n0x672630"]
    BB4["Block 4\n0x672632\n0x672637"]
    BB5["Block 5\n0x672639\n0x672640"]
    BB6["Block 6\n0x672646\n0x672654"]
    BB7["Block 7\n0x672656\n0x67266d"]
    BB8["Block 8\n0x67266f\n0x672679"]
    BB9["Block 9\n0x67267b\n0x67267e"]
    BB10["Block 10\n0x672683\n0x672685"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x672600 | 0x672610 | 0 | 2 |
| 1 | 0x672612 | 0x67261d | 1 | 1 |
| 2 | 0x672620 | 0x672629 | 2 | 2 |
| 3 | 0x67262b | 0x672630 | 1 | 2 |
| 4 | 0x672632 | 0x672637 | 1 | 2 |
| 5 | 0x672639 | 0x672640 | 1 | 1 |
| 6 | 0x672646 | 0x672654 | 2 | 2 |
| 7 | 0x672656 | 0x67266d | 1 | 2 |
| 8 | 0x67266f | 0x672679 | 1 | 2 |
| 9 | 0x67267b | 0x67267e | 1 | 1 |
| 10 | 0x672683 | 0x672685 | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x670100, 8) |
| call_arg | callee: (ram, 0x66fda0, 8) |
| call_arg | callee: (ram, 0x66afd0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00672600["FUN_00672600"]
    FUN_00670100_callee["FUN_00670100"]
    FUN_00672600 -->|"call"| FUN_00670100_callee
    FUN_0066fda0_callee["FUN_0066fda0"]
    FUN_00672600 -->|"call"| FUN_0066fda0_callee
    FUN_0066afd0_callee["FUN_0066afd0"]
    FUN_00672600 -->|"call"| FUN_0066afd0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00670100` | `—` | `0x670100` | `0x672666` | No | No |  |
| `FUN_0066fda0` | `—` | `0x66fda0` | `0x672672` | No | No |  |
| `FUN_0066afd0` | `—` | `0x66afd0` | `0x67267e` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85a230` | — | — | DATA | No | Yes |
| `0x672721` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
