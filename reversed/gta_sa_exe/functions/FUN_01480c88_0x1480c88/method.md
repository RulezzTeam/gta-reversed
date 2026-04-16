# Function: `FUN_01480c88`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1480c88` |
| **Signature** | `undefined FUN_01480c88(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 49 | **Edges:** 78

```mermaid
flowchart TD
    BB0["Block 0\n0x1480c88\n0x1480c90"]
    BB1["Block 1\n0x1480c90\n0x1480c90"]
    BB2["Block 2\n0x1480c90\n0x1480c90"]
    BB3["Block 3\n0x1480c90\n0x1480c93"]
    BB4["Block 4\n0x1480c93\n0x1480c93"]
    BB5["Block 5\n0x1480c93\n0x1480c93"]
    BB6["Block 6\n0x1480c93\n0x1480ca9"]
    BB7["Block 7\n0x1480ca9\n0x1480ca9"]
    BB8["Block 8\n0x1480ca9\n0x1480ca9"]
    BB9["Block 9\n0x1480ca9\n0x1480cac"]
    BB10["Block 10\n0x1480cac\n0x1480cac"]
    BB11["Block 11\n0x1480cac\n0x1480cac"]
    BB12["Block 12\n0x1480cac\n0x1480cc2"]
    BB13["Block 13\n0x1480cc2\n0x1480cc2"]
    BB14["Block 14\n0x1480cc2\n0x1480cc2"]
    BB15["Block 15\n0x1480cc2\n0x1480cc5"]
    BB16["Block 16\n0x1480cc5\n0x1480cc5"]
    BB17["Block 17\n0x1480cc5\n0x1480cc5"]
    BB18["Block 18\n0x1480cc5\n0x1480d12"]
    BB19["Block 19\n0x1480d12\n0x1480d12"]
    BB20["Block 20\n0x1480d12\n0x1480d12"]
    BB21["Block 21\n0x1480d12\n0x1481025"]
    BB22["Block 22\n0x1481025\n0x1481025"]
    BB23["Block 23\n0x1481025\n0x1481025"]
    BB24["Block 24\n0x1481025\n0x1481159"]
    BB25["Block 25\n0x1481159\n0x1481159"]
    BB26["Block 26\n0x1481159\n0x1481159"]
    BB27["Block 27\n0x1481159\n0x148115c"]
    BB28["Block 28\n0x148115c\n0x148115c"]
    BB29["Block 29\n0x148115c\n0x148115c"]
    BB30["Block 30\n0x148115c\n0x14811c2"]
    BB31["Block 31\n0x14811c2\n0x14811c2"]
    BB32["Block 32\n0x14811c2\n0x14811c2"]
    BB33["Block 33\n0x14811c2\n0x14811d3"]
    BB34["Block 34\n0x14811d3\n0x14811d3"]
    BB35["Block 35\n0x14811d3\n0x14811d3"]
    BB36["Block 36\n0x14811d3\n0x148128d"]
    BB37["Block 37\n0x148128d\n0x148128d"]
    BB38["Block 38\n0x148128d\n0x148128d"]
    BB39["Block 39\n0x148128d\n0x14812b2"]
    BB40["Block 40\n0x14812b2\n0x14812b2"]
    BB41["Block 41\n0x14812b2\n0x14812b2"]
    BB42["Block 42\n0x14812b2\n0x14813c5"]
    BB43["Block 43\n0x14813c5\n0x14813c5"]
    BB44["Block 44\n0x14813c5\n0x14813c5"]
    BB45["Block 45\n0x14813c5\n0x14813f4"]
    BB46["Block 46\n0x14813f4\n0x14813f4"]
    BB47["Block 47\n0x14813f4\n0x14813f4"]
    BB48["Block 48\n0x14813f4\n0x14814a8"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB21
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB24
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB27
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB30
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB33
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB36
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB39
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB42
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB45
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB48
    BB45 -->|"branch true"| BB48
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB48
    BB47 -->|"fallthrough"| BB48
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1480c88 | 0x1480c90 | 0 | 2 |
| 1 | 0x1480c90 | 0x1480c90 | 2 | 2 |
| 2 | 0x1480c90 | 0x1480c90 | 1 | 1 |
| 3 | 0x1480c90 | 0x1480c93 | 2 | 2 |
| 4 | 0x1480c93 | 0x1480c93 | 2 | 2 |
| 5 | 0x1480c93 | 0x1480c93 | 1 | 1 |
| 6 | 0x1480c93 | 0x1480ca9 | 2 | 2 |
| 7 | 0x1480ca9 | 0x1480ca9 | 2 | 2 |
| 8 | 0x1480ca9 | 0x1480ca9 | 1 | 1 |
| 9 | 0x1480ca9 | 0x1480cac | 2 | 2 |
| 10 | 0x1480cac | 0x1480cac | 2 | 2 |
| 11 | 0x1480cac | 0x1480cac | 1 | 1 |
| 12 | 0x1480cac | 0x1480cc2 | 2 | 2 |
| 13 | 0x1480cc2 | 0x1480cc2 | 2 | 2 |
| 14 | 0x1480cc2 | 0x1480cc2 | 1 | 1 |
| 15 | 0x1480cc2 | 0x1480cc5 | 2 | 2 |
| 16 | 0x1480cc5 | 0x1480cc5 | 2 | 2 |
| 17 | 0x1480cc5 | 0x1480cc5 | 1 | 1 |
| 18 | 0x1480cc5 | 0x1480d12 | 2 | 2 |
| 19 | 0x1480d12 | 0x1480d12 | 2 | 2 |
| 20 | 0x1480d12 | 0x1480d12 | 1 | 1 |
| 21 | 0x1480d12 | 0x1481025 | 2 | 2 |
| 22 | 0x1481025 | 0x1481025 | 2 | 2 |
| 23 | 0x1481025 | 0x1481025 | 1 | 1 |
| 24 | 0x1481025 | 0x1481159 | 2 | 2 |
| 25 | 0x1481159 | 0x1481159 | 2 | 2 |
| 26 | 0x1481159 | 0x1481159 | 1 | 1 |
| 27 | 0x1481159 | 0x148115c | 2 | 2 |
| 28 | 0x148115c | 0x148115c | 2 | 2 |
| 29 | 0x148115c | 0x148115c | 1 | 1 |
| 30 | 0x148115c | 0x14811c2 | 2 | 2 |
| 31 | 0x14811c2 | 0x14811c2 | 2 | 2 |
| 32 | 0x14811c2 | 0x14811c2 | 1 | 1 |
| 33 | 0x14811c2 | 0x14811d3 | 2 | 1 |
| 34 | 0x14811d3 | 0x14811d3 | 2 | 2 |
| 35 | 0x14811d3 | 0x14811d3 | 1 | 1 |
| 36 | 0x14811d3 | 0x148128d | 1 | 2 |
| 37 | 0x148128d | 0x148128d | 2 | 2 |
| 38 | 0x148128d | 0x148128d | 1 | 1 |
| 39 | 0x148128d | 0x14812b2 | 2 | 2 |
| 40 | 0x14812b2 | 0x14812b2 | 2 | 2 |
| 41 | 0x14812b2 | 0x14812b2 | 1 | 1 |
| 42 | 0x14812b2 | 0x14813c5 | 2 | 1 |
| 43 | 0x14813c5 | 0x14813c5 | 2 | 2 |
| 44 | 0x14813c5 | 0x14813c5 | 1 | 1 |
| 45 | 0x14813c5 | 0x14813f4 | 1 | 2 |
| 46 | 0x14813f4 | 0x14813f4 | 2 | 2 |
| 47 | 0x14813f4 | 0x14813f4 | 1 | 1 |
| 48 | 0x14813f4 | 0x14814a8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 7 |
| `bVar2` | local | 4 |
| `bVar8` | local | 1 |
| `cVar7` | local | 1 |
| `iVar12` | local | 16 |
| `iVar4` | local | 42 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `in_EDX` | local | 1 |
| `uVar10` | local | 4 |
| `uVar11` | local | 3 |
| `uVar3` | local | 15 |
| `uVar5` | local | 1 |
| `uVar6` | local | 3 |
| `uVar9` | local | 3 |
| `unaff_EBP` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01480c88["FUN_01480c88"]
    FUN_014814a9_caller["FUN_014814a9"]
    FUN_014814a9_caller --> FUN_01480c88
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014814a9` | `—` | `0x14814a9` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14814b1` | FUN_014814a9 | — | UNCONDITIONAL_CALL | Yes | Yes |
