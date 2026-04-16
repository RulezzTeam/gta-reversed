# Function: `FUN_0078060a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78060a` |
| **Signature** | `undefined FUN_0078060a(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x78060a\n0x780627"]
    BB1["Block 1\n0x78062d\n0x78063a"]
    BB2["Block 2\n0x780640\n0x780655"]
    BB3["Block 3\n0x780658\n0x780658"]
    BB4["Block 4\n0x780658\n0x780658"]
    BB5["Block 5\n0x78065a\n0x780687"]
    BB6["Block 6\n0x78063c\n0x78063e"]
    BB7["Block 7\n0x780629\n0x78062b"]
    BB8["Block 8\n0x780689\n0x78068a"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB4
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78060a | 0x780627 | 0 | 2 |
| 1 | 0x78062d | 0x78063a | 1 | 2 |
| 2 | 0x780640 | 0x780655 | 1 | 1 |
| 3 | 0x780658 | 0x780658 | 2 | 2 |
| 4 | 0x780658 | 0x780658 | 1 | 1 |
| 5 | 0x78065a | 0x780687 | 1 | 1 |
| 6 | 0x78063c | 0x78063e | 1 | 1 |
| 7 | 0x780629 | 0x78062b | 1 | 1 |
| 8 | 0x780689 | 0x78068a | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 4 |
| `param_2` | param | 4 |
| `param_3` | param | 4 |
| `puStack_8` | local | 5 |
| `puVar4` | local | 3 |
| `sStack_24` | local | 2 |
| `sStack_26` | local | 7 |
| `uStack_10` | local | 2 |
| `uStack_14` | local | 2 |
| `uStack_18` | local | 2 |
| `uStack_1c` | local | 2 |
| `uStack_c` | local | 2 |
| `uVar1` | local | 1 |
| `uVar3` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | uint |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x77f23d, 8) |
| call_arg | callee: (ram, 0x77f17e, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x77f381, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0078060a["FUN_0078060a"]
    FUN_0077f23d_callee["FUN_0077f23d"]
    FUN_0078060a -->|"call"| FUN_0077f23d_callee
    FUN_0077f17e_callee["FUN_0077f17e"]
    FUN_0078060a -->|"call"| FUN_0077f17e_callee
    FUN_0077f381_callee["FUN_0077f381"]
    FUN_0078060a -->|"call"| FUN_0077f381_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0077f23d` | `—` | `0x77f23d` | `0x780620` | No | No |  |
| `FUN_0077f17e` | `—` | `0x77f17e` | `0x78064a` | No | No |  |
| `FUN_0077f381` | `—` | `0x77f381` | `0x780681` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87ad7c` | — | — | DATA | No | Yes |
