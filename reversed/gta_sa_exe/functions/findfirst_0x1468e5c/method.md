# Function: `__findfirst`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1468e5c` |
| **Signature** | `undefined __findfirst(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 __findfirst

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x1468e5c\n0x1468e83"]
    BB1["Block 1\n0x1468ec4\n0x1468f35"]
    BB2["Block 2\n0x1468e85\n0x1468e90"]
    BB3["Block 3\n0x1468e92\n0x1468e95"]
    BB4["Block 4\n0x1468eab\n0x1468f35"]
    BB5["Block 5\n0x1468e97\n0x1468e9a"]
    BB6["Block 6\n0x1468eab\n0x1468f35"]
    BB7["Block 7\n0x1468e9c\n0x1468e9f"]
    BB8["Block 8\n0x1468eab\n0x1468f35"]
    BB9["Block 9\n0x1468ea1\n0x1468f35"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1468e5c | 0x1468e83 | 0 | 2 |
| 1 | 0x1468ec4 | 0x1468f35 | 1 | 0 |
| 2 | 0x1468e85 | 0x1468e90 | 1 | 2 |
| 3 | 0x1468e92 | 0x1468e95 | 1 | 2 |
| 4 | 0x1468eab | 0x1468f35 | 1 | 0 |
| 5 | 0x1468e97 | 0x1468e9a | 1 | 2 |
| 6 | 0x1468eab | 0x1468f35 | 1 | 0 |
| 7 | 0x1468e9c | 0x1468e9f | 1 | 2 |
| 8 | 0x1468eab | 0x1468f35 | 1 | 0 |
| 9 | 0x1468ea1 | 0x1468f35 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_128` | local | 5 |
| `uStack_148` | local | 2 |
| `uStack_8` | local | 7 |
| `uVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint * |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x70890876, 4) |
| call_arg | callee: (const, 0x7240774, 4) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x1468df8, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x1468df8, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x1468df8, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x1467d9c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __findfirst["__findfirst"]
    FUN_014599cc_caller["FUN_014599cc"]
    FUN_014599cc_caller --> __findfirst
    None_callee[""]
    __findfirst --->|"indirect"| None_callee
    None_callee[""]
    __findfirst --->|"indirect"| None_callee
    ___timet_from_ft_callee["___timet_from_ft"]
    __findfirst -->|"call"| ___timet_from_ft_callee
    ___timet_from_ft_callee["___timet_from_ft"]
    __findfirst -->|"call"| ___timet_from_ft_callee
    ___timet_from_ft_callee["___timet_from_ft"]
    __findfirst -->|"call"| ___timet_from_ft_callee
    FUN_01467d9c_callee["FUN_01467d9c"]
    __findfirst -->|"call"| FUN_01467d9c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014599cc` | `—` | `0x14599cc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x70890876, 4)` | `—` | `(const, 0x70890876, 4)` | `0x1468e78` | Yes | No |  |
| `(const, 0x7240774, 4)` | `—` | `(const, 0x7240774, 4)` | `0x1468e85` | Yes | No |  |
| `___timet_from_ft` | `—` | `0x1468df8` | `0x1468ee6` | No | No |  |
| `___timet_from_ft` | `—` | `0x1468df8` | `0x1468ef5` | No | No |  |
| `___timet_from_ft` | `—` | `0x1468df8` | `0x1468f04` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x1468f20` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1459ad4` | FUN_014599cc | — | UNCONDITIONAL_CALL | Yes | Yes |
