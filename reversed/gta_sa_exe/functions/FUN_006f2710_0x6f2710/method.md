# Function: `FUN_006f2710`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f2710` |
| **Signature** | `undefined FUN_006f2710(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 39 | **Edges:** 60

```mermaid
flowchart TD
    BB0["Block 0\n0x6f2710\n0x6f273b"]
    BB1["Block 1\n0x6f273d\n0x6f273d"]
    BB2["Block 2\n0x6f2742\n0x6f274a"]
    BB3["Block 3\n0x6f2751\n0x6f2751"]
    BB4["Block 4\n0x6f274c\n0x6f274f"]
    BB5["Block 5\n0x6f2756\n0x6f2780"]
    BB6["Block 6\n0x6f2782\n0x6f278e"]
    BB7["Block 7\n0x6f2792\n0x6f279c"]
    BB8["Block 8\n0x6f27a2\n0x6f27ac"]
    BB9["Block 9\n0x6f27b2\n0x6f27c9"]
    BB10["Block 10\n0x6f27cf\n0x6f27d3"]
    BB11["Block 11\n0x6f27d9\n0x6f27e0"]
    BB12["Block 12\n0x6f27e6\n0x6f27ee"]
    BB13["Block 13\n0x6f27f4\n0x6f27fc"]
    BB14["Block 14\n0x6f27fe\n0x6f27fe"]
    BB15["Block 15\n0x6f2801\n0x6f280d"]
    BB16["Block 16\n0x6f2814\n0x6f2814"]
    BB17["Block 17\n0x6f280f\n0x6f2812"]
    BB18["Block 18\n0x6f2817\n0x6f2837"]
    BB19["Block 19\n0x6f283d\n0x6f2848"]
    BB20["Block 20\n0x6f284e\n0x6f286f"]
    BB21["Block 21\n0x6f2875\n0x6f2879"]
    BB22["Block 22\n0x6f288f\n0x6f289c"]
    BB23["Block 23\n0x6f28a1\n0x6f28a8"]
    BB24["Block 24\n0x6f28af\n0x6f28af"]
    BB25["Block 25\n0x6f28aa\n0x6f28ad"]
    BB26["Block 26\n0x6f28b2\n0x6f28bd"]
    BB27["Block 27\n0x6f28c4\n0x6f28c4"]
    BB28["Block 28\n0x6f28bf\n0x6f28c2"]
    BB29["Block 29\n0x6f28c7\n0x6f28e5"]
    BB30["Block 30\n0x6f28e7\n0x6f28ed"]
    BB31["Block 31\n0x6f28f1\n0x6f28f9"]
    BB32["Block 32\n0x6f28fb\n0x6f28ff"]
    BB33["Block 33\n0x6f2901\n0x6f290e"]
    BB34["Block 34\n0x6f2910\n0x6f2914"]
    BB35["Block 35\n0x6f2916\n0x6f2919"]
    BB36["Block 36\n0x6f287b\n0x6f288a"]
    BB37["Block 37\n0x6f2924\n0x6f2926"]
    BB38["Block 38\n0x6f292e\n0x6f2937"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB38
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB37
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB37
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB37
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB37
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB37
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB37
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB37
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB36
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB23
    BB32 -->|"branch false"| BB37
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f2710 | 0x6f273b | 0 | 2 |
| 1 | 0x6f273d | 0x6f273d | 1 | 1 |
| 2 | 0x6f2742 | 0x6f274a | 2 | 2 |
| 3 | 0x6f2751 | 0x6f2751 | 1 | 1 |
| 4 | 0x6f274c | 0x6f274f | 1 | 1 |
| 5 | 0x6f2756 | 0x6f2780 | 2 | 2 |
| 6 | 0x6f2782 | 0x6f278e | 1 | 1 |
| 7 | 0x6f2792 | 0x6f279c | 2 | 2 |
| 8 | 0x6f27a2 | 0x6f27ac | 1 | 1 |
| 9 | 0x6f27b2 | 0x6f27c9 | 2 | 2 |
| 10 | 0x6f27cf | 0x6f27d3 | 1 | 2 |
| 11 | 0x6f27d9 | 0x6f27e0 | 1 | 2 |
| 12 | 0x6f27e6 | 0x6f27ee | 1 | 2 |
| 13 | 0x6f27f4 | 0x6f27fc | 1 | 2 |
| 14 | 0x6f27fe | 0x6f27fe | 1 | 1 |
| 15 | 0x6f2801 | 0x6f280d | 2 | 2 |
| 16 | 0x6f2814 | 0x6f2814 | 1 | 1 |
| 17 | 0x6f280f | 0x6f2812 | 1 | 1 |
| 18 | 0x6f2817 | 0x6f2837 | 2 | 2 |
| 19 | 0x6f283d | 0x6f2848 | 1 | 2 |
| 20 | 0x6f284e | 0x6f286f | 1 | 2 |
| 21 | 0x6f2875 | 0x6f2879 | 1 | 2 |
| 22 | 0x6f288f | 0x6f289c | 1 | 1 |
| 23 | 0x6f28a1 | 0x6f28a8 | 2 | 2 |
| 24 | 0x6f28af | 0x6f28af | 1 | 1 |
| 25 | 0x6f28aa | 0x6f28ad | 1 | 1 |
| 26 | 0x6f28b2 | 0x6f28bd | 2 | 2 |
| 27 | 0x6f28c4 | 0x6f28c4 | 1 | 1 |
| 28 | 0x6f28bf | 0x6f28c2 | 1 | 1 |
| 29 | 0x6f28c7 | 0x6f28e5 | 2 | 2 |
| 30 | 0x6f28e7 | 0x6f28ed | 1 | 1 |
| 31 | 0x6f28f1 | 0x6f28f9 | 2 | 2 |
| 32 | 0x6f28fb | 0x6f28ff | 1 | 2 |
| 33 | 0x6f2901 | 0x6f290e | 1 | 2 |
| 34 | 0x6f2910 | 0x6f2914 | 1 | 2 |
| 35 | 0x6f2916 | 0x6f2919 | 2 | 1 |
| 36 | 0x6f287b | 0x6f288a | 1 | 1 |
| 37 | 0x6f2924 | 0x6f2926 | 11 | 2 |
| 38 | 0x6f292e | 0x6f2937 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_14` | local | 4 |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 4 |
| `fVar4` | local | 3 |
| `fVar5` | local | 2 |
| `fVar6` | local | 3 |
| `fVar7` | local | 3 |
| `iVar12` | local | 3 |
| `iVar13` | local | 3 |
| `iVar17` | local | 1 |
| `iVar9` | local | 9 |
| `pfVar10` | local | 9 |
| `piVar16` | local | 3 |
| `puVar8` | local | 3 |
| `sVar11` | local | 3 |
| `sVar14` | local | 4 |
| `sVar15` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006f2710["FUN_006f2710"]
    FUN_006ed9a0_caller["FUN_006ed9a0"]
    FUN_006ed9a0_caller --> FUN_006f2710
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006ed9a0` | `—` | `0x6ed9a0` |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b74494` | `0xb74494` | .data | 66 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6ed9c1` | FUN_006ed9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
