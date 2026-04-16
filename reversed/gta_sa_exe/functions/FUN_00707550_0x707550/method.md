# Function: `FUN_00707550`

| Property | Value |
| -------- | ----- |
| **Address** | `0x707550` |
| **Signature** | `undefined FUN_00707550(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x707550\n0x7075af"]
    BB1["Block 1\n0x7075b4\n0x7075b8"]
    BB2["Block 2\n0x7075ba\n0x7075bc"]
    BB3["Block 3\n0x7075be\n0x707603"]
    BB4["Block 4\n0x707605\n0x70760b"]
    BB5["Block 5\n0x70760f\n0x707619"]
    BB6["Block 6\n0x70761b\n0x70761d"]
    BB7["Block 7\n0x70761f\n0x70765d"]
    BB8["Block 8\n0x707662\n0x707668"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x707550 | 0x7075af | 0 | 1 |
| 1 | 0x7075b4 | 0x7075b8 | 2 | 2 |
| 2 | 0x7075ba | 0x7075bc | 1 | 2 |
| 3 | 0x7075be | 0x707603 | 2 | 2 |
| 4 | 0x707605 | 0x70760b | 1 | 1 |
| 5 | 0x70760f | 0x707619 | 3 | 2 |
| 6 | 0x70761b | 0x70761d | 1 | 2 |
| 7 | 0x70761f | 0x70765d | 1 | 1 |
| 8 | 0x707662 | 0x707668 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 5 |
| `fStack_1c` | local | 6 |
| `fStack_28` | local | 4 |
| `fStack_4` | local | 5 |
| `fVar4` | local | 1 |
| `iVar1` | local | 5 |
| `iVar3` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcVar2` | local | 3 |
| `uStack_14` | local | 5 |
| `uStack_18` | local | 5 |
| `uStack_20` | local | 6 |
| `uStack_24` | local | 6 |
| `uStack_8` | local | 5 |
| `uStack_c` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x417610, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x539f00, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00707550["FUN_00707550"]
    FUN_0073fb10_caller["FUN_0073fb10"]
    FUN_0073fb10_caller --> FUN_00707550
    FUN_0073cba0_caller["FUN_0073cba0"]
    FUN_0073cba0_caller --> FUN_00707550
    FUN_00741c00_caller["FUN_00741c00"]
    FUN_00741c00_caller --> FUN_00707550
    FUN_00417610_callee["FUN_00417610"]
    FUN_00707550 -->|"call"| FUN_00417610_callee
    FUN_00539f00_callee["FUN_00539f00"]
    FUN_00707550 -->|"call"| FUN_00539f00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0073fb10` | `—` | `0x73fb10` |
| `FUN_0073cba0` | `—` | `0x73cba0` |
| `FUN_00741c00` | `—` | `0x741c00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00417610` | `—` | `0x417610` | `0x7075f2` | No | No |  |
| `FUN_00539f00` | `—` | `0x539f00` | `0x70765d` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x73fd96` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7406f5` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x740b3d` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x741289` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x741d4e` | FUN_00741c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73cd37` | FUN_0073cba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
