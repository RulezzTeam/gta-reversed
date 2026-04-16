# Function: `FUN_004ac020`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ac020` |
| **Signature** | `undefined FUN_004ac020(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4ac020\n0x4ac028"]
    BB1["Block 1\n0x4ac02a\n0x4ac032"]
    BB2["Block 2\n0x4ac03a\n0x4ac040"]
    BB3["Block 3\n0x4ac034\n0x4ac037"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ac020 | 0x4ac028 | 0 | 2 |
| 1 | 0x4ac02a | 0x4ac032 | 1 | 2 |
| 2 | 0x4ac03a | 0x4ac040 | 2 | 0 |
| 3 | 0x4ac034 | 0x4ac037 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004ac020["FUN_004ac020"]
    None_callee[""]
    FUN_004ac020 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ac02c` | Yes | No |  |

## Reference Graph

**Incoming:** 75 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86cbd8` | — | — | DATA | No | Yes |
| `0x86d678` | — | — | DATA | No | Yes |
| `0x85b8d0` | — | — | DATA | No | Yes |
| `0x85ab70` | — | — | DATA | No | Yes |
| `0x86e6e8` | — | — | DATA | No | Yes |
| `0x86c748` | — | — | DATA | No | Yes |
| `0x858ea0` | — | — | DATA | No | Yes |
| `0x859578` | — | — | DATA | No | Yes |
| `0x85a1d0` | — | — | DATA | No | Yes |
| `0x85abb8` | — | — | DATA | No | Yes |
| `0x85ac18` | — | — | DATA | No | Yes |
| `0x85ac60` | — | — | DATA | No | Yes |
| `0x85aca0` | — | — | DATA | No | Yes |
| `0x85ace0` | — | — | DATA | No | Yes |
| `0x85ad20` | — | — | DATA | No | Yes |
| `0x85ad68` | — | — | DATA | No | Yes |
| `0x85adb0` | — | — | DATA | No | Yes |
| `0x85adf8` | — | — | DATA | No | Yes |
| `0x85ae38` | — | — | DATA | No | Yes |
| `0x85ae80` | — | — | DATA | No | Yes |
| `0x85aec0` | — | — | DATA | No | Yes |
| `0x85af08` | — | — | DATA | No | Yes |
| `0x85af50` | — | — | DATA | No | Yes |
| `0x85af98` | — | — | DATA | No | Yes |
| `0x85afe0` | — | — | DATA | No | Yes |
| `0x85b020` | — | — | DATA | No | Yes |
| `0x85b068` | — | — | DATA | No | Yes |
| `0x85b0a8` | — | — | DATA | No | Yes |
| `0x85b0e8` | — | — | DATA | No | Yes |
| `0x85b130` | — | — | DATA | No | Yes |
| `0x85b170` | — | — | DATA | No | Yes |
| `0x85b1b0` | — | — | DATA | No | Yes |
| `0x85b1f0` | — | — | DATA | No | Yes |
| `0x85b248` | — | — | DATA | No | Yes |
| `0x85b288` | — | — | DATA | No | Yes |
| `0x85b2d0` | — | — | DATA | No | Yes |
| `0x85b318` | — | — | DATA | No | Yes |
| `0x85b368` | — | — | DATA | No | Yes |
| `0x85b3f8` | — | — | DATA | No | Yes |
| `0x85b438` | — | — | DATA | No | Yes |
| `0x85b478` | — | — | DATA | No | Yes |
| `0x85b4c0` | — | — | DATA | No | Yes |
| `0x85b500` | — | — | DATA | No | Yes |
| `0x85b540` | — | — | DATA | No | Yes |
| `0x85b580` | — | — | DATA | No | Yes |
| `0x85b5c0` | — | — | DATA | No | Yes |
| `0x85b650` | — | — | DATA | No | Yes |
| `0x85b698` | — | — | DATA | No | Yes |
| `0x85b6d8` | — | — | DATA | No | Yes |
| `0x85b720` | — | — | DATA | No | Yes |
| `0x85b768` | — | — | DATA | No | Yes |
| `0x85b7b0` | — | — | DATA | No | Yes |
| `0x85b7f8` | — | — | DATA | No | Yes |
| `0x85b838` | — | — | DATA | No | Yes |
| `0x85b880` | — | — | DATA | No | Yes |
| `0x86c2e8` | — | — | DATA | No | Yes |
| `0x86c708` | — | — | DATA | No | Yes |
| `0x86c9a8` | — | — | DATA | No | Yes |
| `0x86c9e8` | — | — | DATA | No | Yes |
| `0x86ca28` | — | — | DATA | No | Yes |
| `0x86ca70` | — | — | DATA | No | Yes |
| `0x86cab8` | — | — | DATA | No | Yes |
| `0x86cb00` | — | — | DATA | No | Yes |
| `0x86cb48` | — | — | DATA | No | Yes |
| `0x86cb90` | — | — | DATA | No | Yes |
| `0x86cc20` | — | — | DATA | No | Yes |
| `0x86cc68` | — | — | DATA | No | Yes |
| `0x86ccb0` | — | — | DATA | No | Yes |
| `0x86ccf8` | — | — | DATA | No | Yes |
| `0x86cd38` | — | — | DATA | No | Yes |
| `0x86d0d8` | — | — | DATA | No | Yes |
| `0x86d118` | — | — | DATA | No | Yes |
| `0x86d158` | — | — | DATA | No | Yes |
| `0x871108` | — | — | DATA | No | Yes |
| `0x85b608` | — | — | DATA | No | Yes |
