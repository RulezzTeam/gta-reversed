# Function: `FUN_00539860`

| Property | Value |
| -------- | ----- |
| **Address** | `0x539860` |
| **Signature** | `undefined FUN_00539860(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 93 | **Edges:** 173

```mermaid
flowchart TD
    BB0["Block 0\n0x539860\n0x53986b"]
    BB1["Block 1\n0x539870\n0x539875"]
    BB2["Block 2\n0x539877\n0x539879"]
    BB3["Block 3\n0x53987b\n0x539887"]
    BB4["Block 4\n0x539889\n0x539895"]
    BB5["Block 5\n0x539897\n0x5398a2"]
    BB6["Block 6\n0x5398a4\n0x5398af"]
    BB7["Block 7\n0x5398b1\n0x5398bd"]
    BB8["Block 8\n0x5398bf\n0x5398cb"]
    BB9["Block 9\n0x5398cd\n0x5398cd"]
    BB10["Block 10\n0x5398ce\n0x5398d3"]
    BB11["Block 11\n0x5398d5\n0x5398d7"]
    BB12["Block 12\n0x5398d9\n0x5398e5"]
    BB13["Block 13\n0x5398e7\n0x5398f3"]
    BB14["Block 14\n0x5398f5\n0x539901"]
    BB15["Block 15\n0x539903\n0x53990f"]
    BB16["Block 16\n0x539911\n0x53991d"]
    BB17["Block 17\n0x53991f\n0x53992b"]
    BB18["Block 18\n0x53992d\n0x53992d"]
    BB19["Block 19\n0x53992e\n0x539933"]
    BB20["Block 20\n0x539935\n0x539937"]
    BB21["Block 21\n0x539939\n0x539945"]
    BB22["Block 22\n0x539947\n0x539953"]
    BB23["Block 23\n0x539955\n0x539961"]
    BB24["Block 24\n0x539963\n0x53996f"]
    BB25["Block 25\n0x539971\n0x53997d"]
    BB26["Block 26\n0x53997f\n0x53998b"]
    BB27["Block 27\n0x53998d\n0x53998d"]
    BB28["Block 28\n0x53998e\n0x539993"]
    BB29["Block 29\n0x539995\n0x539997"]
    BB30["Block 30\n0x539999\n0x5399a5"]
    BB31["Block 31\n0x5399a7\n0x5399b3"]
    BB32["Block 32\n0x5399b5\n0x5399c1"]
    BB33["Block 33\n0x5399c3\n0x5399cf"]
    BB34["Block 34\n0x5399d1\n0x5399dd"]
    BB35["Block 35\n0x5399df\n0x5399eb"]
    BB36["Block 36\n0x5399ed\n0x5399ed"]
    BB37["Block 37\n0x5399ee\n0x5399f6"]
    BB38["Block 38\n0x5399f8\n0x5399fa"]
    BB39["Block 39\n0x5399fc\n0x539a0b"]
    BB40["Block 40\n0x539a0d\n0x539a1c"]
    BB41["Block 41\n0x539a1e\n0x539a2d"]
    BB42["Block 42\n0x539a2f\n0x539a3e"]
    BB43["Block 43\n0x539a40\n0x539a4f"]
    BB44["Block 44\n0x539a51\n0x539a60"]
    BB45["Block 45\n0x539a62\n0x539a62"]
    BB46["Block 46\n0x539a63\n0x539a6b"]
    BB47["Block 47\n0x539a6d\n0x539a6f"]
    BB48["Block 48\n0x539a71\n0x539a80"]
    BB49["Block 49\n0x539a82\n0x539a91"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB19
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB19
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB19
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB19
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB28
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB28
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB28
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB28
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB37
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB37
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB37
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB37
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB37
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB37
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB46
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB46
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB46
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB46
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB46
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB46
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 43 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x539860 | 0x53986b | 0 | 1 |
| 1 | 0x539870 | 0x539875 | 2 | 2 |
| 2 | 0x539877 | 0x539879 | 1 | 2 |
| 3 | 0x53987b | 0x539887 | 1 | 2 |
| 4 | 0x539889 | 0x539895 | 1 | 2 |
| 5 | 0x539897 | 0x5398a2 | 1 | 2 |
| 6 | 0x5398a4 | 0x5398af | 1 | 2 |
| 7 | 0x5398b1 | 0x5398bd | 1 | 2 |
| 8 | 0x5398bf | 0x5398cb | 1 | 2 |
| 9 | 0x5398cd | 0x5398cd | 1 | 1 |
| 10 | 0x5398ce | 0x5398d3 | 9 | 2 |
| 11 | 0x5398d5 | 0x5398d7 | 1 | 2 |
| 12 | 0x5398d9 | 0x5398e5 | 1 | 2 |
| 13 | 0x5398e7 | 0x5398f3 | 1 | 2 |
| 14 | 0x5398f5 | 0x539901 | 1 | 2 |
| 15 | 0x539903 | 0x53990f | 1 | 2 |
| 16 | 0x539911 | 0x53991d | 1 | 2 |
| 17 | 0x53991f | 0x53992b | 1 | 2 |
| 18 | 0x53992d | 0x53992d | 1 | 1 |
| 19 | 0x53992e | 0x539933 | 9 | 2 |
| 20 | 0x539935 | 0x539937 | 1 | 2 |
| 21 | 0x539939 | 0x539945 | 1 | 2 |
| 22 | 0x539947 | 0x539953 | 1 | 2 |
| 23 | 0x539955 | 0x539961 | 1 | 2 |
| 24 | 0x539963 | 0x53996f | 1 | 2 |
| 25 | 0x539971 | 0x53997d | 1 | 2 |
| 26 | 0x53997f | 0x53998b | 1 | 2 |
| 27 | 0x53998d | 0x53998d | 1 | 1 |
| 28 | 0x53998e | 0x539993 | 9 | 2 |
| 29 | 0x539995 | 0x539997 | 1 | 2 |
| 30 | 0x539999 | 0x5399a5 | 1 | 2 |
| 31 | 0x5399a7 | 0x5399b3 | 1 | 2 |
| 32 | 0x5399b5 | 0x5399c1 | 1 | 2 |
| 33 | 0x5399c3 | 0x5399cf | 1 | 2 |
| 34 | 0x5399d1 | 0x5399dd | 1 | 2 |
| 35 | 0x5399df | 0x5399eb | 1 | 2 |
| 36 | 0x5399ed | 0x5399ed | 1 | 1 |
| 37 | 0x5399ee | 0x5399f6 | 9 | 2 |
| 38 | 0x5399f8 | 0x5399fa | 1 | 2 |
| 39 | 0x5399fc | 0x539a0b | 1 | 2 |
| 40 | 0x539a0d | 0x539a1c | 1 | 2 |
| 41 | 0x539a1e | 0x539a2d | 1 | 2 |
| 42 | 0x539a2f | 0x539a3e | 1 | 2 |
| 43 | 0x539a40 | 0x539a4f | 1 | 2 |
| 44 | 0x539a51 | 0x539a60 | 1 | 2 |
| 45 | 0x539a62 | 0x539a62 | 1 | 1 |
| 46 | 0x539a63 | 0x539a6b | 9 | 2 |
| 47 | 0x539a6d | 0x539a6f | 1 | 2 |
| 48 | 0x539a71 | 0x539a80 | 1 | 2 |
| 49 | 0x539a82 | 0x539a91 | 1 | 2 |
| 50 | 0x539a93 | 0x539aa2 | 1 | 2 |
| 51 | 0x539aa4 | 0x539ab3 | 1 | 2 |
| 52 | 0x539ab5 | 0x539ac4 | 1 | 2 |
| 53 | 0x539ac6 | 0x539ad5 | 1 | 2 |
| 54 | 0x539ad7 | 0x539ad7 | 1 | 1 |
| 55 | 0x539ad8 | 0x539ae0 | 9 | 2 |
| 56 | 0x539ae2 | 0x539ae4 | 1 | 2 |
| 57 | 0x539ae6 | 0x539af5 | 1 | 2 |
| 58 | 0x539af7 | 0x539b06 | 1 | 2 |
| 59 | 0x539b08 | 0x539b17 | 1 | 2 |
| 60 | 0x539b19 | 0x539b28 | 1 | 2 |
| 61 | 0x539b2a | 0x539b39 | 1 | 2 |
| 62 | 0x539b3b | 0x539b4a | 1 | 2 |
| 63 | 0x539b4c | 0x539b4c | 1 | 1 |
| 64 | 0x539b4d | 0x539b55 | 9 | 2 |
| 65 | 0x539b57 | 0x539b59 | 1 | 2 |
| 66 | 0x539b5b | 0x539b6a | 1 | 2 |
| 67 | 0x539b6c | 0x539b7b | 1 | 2 |
| 68 | 0x539b7d | 0x539b8c | 1 | 2 |
| 69 | 0x539b8e | 0x539b9d | 1 | 2 |
| 70 | 0x539b9f | 0x539bae | 1 | 2 |
| 71 | 0x539bb0 | 0x539bbf | 1 | 2 |
| 72 | 0x539bc1 | 0x539bc1 | 1 | 1 |
| 73 | 0x539bc2 | 0x539bca | 9 | 2 |
| 74 | 0x539bcc | 0x539bce | 1 | 2 |
| 75 | 0x539bd0 | 0x539bdf | 1 | 2 |
| 76 | 0x539be1 | 0x539bf0 | 1 | 2 |
| 77 | 0x539bf2 | 0x539c01 | 1 | 2 |
| 78 | 0x539c03 | 0x539c12 | 1 | 2 |
| 79 | 0x539c14 | 0x539c23 | 1 | 2 |
| 80 | 0x539c25 | 0x539c34 | 1 | 2 |
| 81 | 0x539c36 | 0x539c36 | 1 | 1 |
| 82 | 0x539c37 | 0x539c3f | 9 | 2 |
| 83 | 0x539c41 | 0x539c43 | 1 | 2 |
| 84 | 0x539c45 | 0x539c54 | 1 | 2 |
| 85 | 0x539c56 | 0x539c65 | 1 | 2 |
| 86 | 0x539c67 | 0x539c76 | 1 | 2 |
| 87 | 0x539c78 | 0x539c87 | 1 | 2 |
| 88 | 0x539c89 | 0x539c98 | 1 | 2 |
| 89 | 0x539c9a | 0x539ca9 | 1 | 2 |
| 90 | 0x539cab | 0x539cab | 1 | 1 |
| 91 | 0x539cac | 0x539cb3 | 9 | 2 |
| 92 | 0x539cb9 | 0x539cbc | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 22 |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `pfVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | float |
| parameter | param_3 | float |
| parameter | param_2 | float |
| parameter | param_5 | float |
| parameter | param_4 | float |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00539860["FUN_00539860"]
    FUN_0046b460_caller["FUN_0046b460"]
    FUN_0046b460_caller --> FUN_00539860
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0046b460` | `—` | `0x46b460` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46baf6` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
