# Function: `FUN_00610f50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x610f50` |
| **Signature** | `undefined FUN_00610f50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 52 | **Edges:** 100

```mermaid
flowchart TD
    BB0["Block 0\n0x610f50\n0x610f56"]
    BB1["Block 1\n0x610f5c\n0x610f62"]
    BB2["Block 2\n0x610f68\n0x610f6b"]
    BB3["Block 3\n0x610f71\n0x610f74"]
    BB4["Block 4\n0x610f7a\n0x610f7d"]
    BB5["Block 5\n0x610f83\n0x610f86"]
    BB6["Block 6\n0x610f8c\n0x610f8f"]
    BB7["Block 7\n0x610f95\n0x610f98"]
    BB8["Block 8\n0x610f9e\n0x610fa1"]
    BB9["Block 9\n0x610fa7\n0x610faa"]
    BB10["Block 10\n0x610fb0\n0x610fb3"]
    BB11["Block 11\n0x610fb9\n0x610fbc"]
    BB12["Block 12\n0x610fc2\n0x610fc5"]
    BB13["Block 13\n0x610fcb\n0x610fce"]
    BB14["Block 14\n0x610fd4\n0x610fd7"]
    BB15["Block 15\n0x610fdd\n0x610fe0"]
    BB16["Block 16\n0x610fe6\n0x610fe9"]
    BB17["Block 17\n0x610fef\n0x610ff2"]
    BB18["Block 18\n0x610ff8\n0x610ffb"]
    BB19["Block 19\n0x611001\n0x611004"]
    BB20["Block 20\n0x61100a\n0x61100d"]
    BB21["Block 21\n0x611013\n0x611016"]
    BB22["Block 22\n0x61101c\n0x61101f"]
    BB23["Block 23\n0x611025\n0x611028"]
    BB24["Block 24\n0x61102e\n0x611031"]
    BB25["Block 25\n0x611037\n0x61103a"]
    BB26["Block 26\n0x61103c\n0x61103f"]
    BB27["Block 27\n0x611041\n0x611044"]
    BB28["Block 28\n0x611046\n0x611049"]
    BB29["Block 29\n0x61104b\n0x61104e"]
    BB30["Block 30\n0x611050\n0x611053"]
    BB31["Block 31\n0x611055\n0x611058"]
    BB32["Block 32\n0x61105a\n0x61105d"]
    BB33["Block 33\n0x61105f\n0x611062"]
    BB34["Block 34\n0x611064\n0x611067"]
    BB35["Block 35\n0x611069\n0x61106c"]
    BB36["Block 36\n0x61106e\n0x611071"]
    BB37["Block 37\n0x611073\n0x611076"]
    BB38["Block 38\n0x611078\n0x61107b"]
    BB39["Block 39\n0x61107d\n0x611080"]
    BB40["Block 40\n0x611082\n0x611085"]
    BB41["Block 41\n0x611087\n0x61108a"]
    BB42["Block 42\n0x61108c\n0x61108f"]
    BB43["Block 43\n0x611091\n0x611094"]
    BB44["Block 44\n0x611096\n0x611099"]
    BB45["Block 45\n0x61109b\n0x61109e"]
    BB46["Block 46\n0x6110a0\n0x6110a3"]
    BB47["Block 47\n0x6110a5\n0x6110a8"]
    BB48["Block 48\n0x6110ad\n0x6110b0"]
    BB49["Block 49\n0x6110b2\n0x6110b5"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB44
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB46
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB48
    BB48 -->|"branch false"| BB49
    MORE["... 2 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x610f50 | 0x610f56 | 0 | 2 |
| 1 | 0x610f5c | 0x610f62 | 1 | 2 |
| 2 | 0x610f68 | 0x610f6b | 1 | 2 |
| 3 | 0x610f71 | 0x610f74 | 1 | 2 |
| 4 | 0x610f7a | 0x610f7d | 1 | 2 |
| 5 | 0x610f83 | 0x610f86 | 1 | 2 |
| 6 | 0x610f8c | 0x610f8f | 1 | 2 |
| 7 | 0x610f95 | 0x610f98 | 1 | 2 |
| 8 | 0x610f9e | 0x610fa1 | 1 | 2 |
| 9 | 0x610fa7 | 0x610faa | 1 | 2 |
| 10 | 0x610fb0 | 0x610fb3 | 1 | 2 |
| 11 | 0x610fb9 | 0x610fbc | 1 | 2 |
| 12 | 0x610fc2 | 0x610fc5 | 1 | 2 |
| 13 | 0x610fcb | 0x610fce | 1 | 2 |
| 14 | 0x610fd4 | 0x610fd7 | 1 | 2 |
| 15 | 0x610fdd | 0x610fe0 | 1 | 2 |
| 16 | 0x610fe6 | 0x610fe9 | 1 | 2 |
| 17 | 0x610fef | 0x610ff2 | 1 | 2 |
| 18 | 0x610ff8 | 0x610ffb | 1 | 2 |
| 19 | 0x611001 | 0x611004 | 1 | 2 |
| 20 | 0x61100a | 0x61100d | 1 | 2 |
| 21 | 0x611013 | 0x611016 | 1 | 2 |
| 22 | 0x61101c | 0x61101f | 1 | 2 |
| 23 | 0x611025 | 0x611028 | 1 | 2 |
| 24 | 0x61102e | 0x611031 | 1 | 2 |
| 25 | 0x611037 | 0x61103a | 1 | 2 |
| 26 | 0x61103c | 0x61103f | 1 | 2 |
| 27 | 0x611041 | 0x611044 | 1 | 2 |
| 28 | 0x611046 | 0x611049 | 1 | 2 |
| 29 | 0x61104b | 0x61104e | 1 | 2 |
| 30 | 0x611050 | 0x611053 | 1 | 2 |
| 31 | 0x611055 | 0x611058 | 1 | 2 |
| 32 | 0x61105a | 0x61105d | 1 | 2 |
| 33 | 0x61105f | 0x611062 | 1 | 2 |
| 34 | 0x611064 | 0x611067 | 1 | 2 |
| 35 | 0x611069 | 0x61106c | 1 | 2 |
| 36 | 0x61106e | 0x611071 | 1 | 2 |
| 37 | 0x611073 | 0x611076 | 1 | 2 |
| 38 | 0x611078 | 0x61107b | 1 | 2 |
| 39 | 0x61107d | 0x611080 | 1 | 2 |
| 40 | 0x611082 | 0x611085 | 1 | 2 |
| 41 | 0x611087 | 0x61108a | 1 | 2 |
| 42 | 0x61108c | 0x61108f | 1 | 2 |
| 43 | 0x611091 | 0x611094 | 1 | 2 |
| 44 | 0x611096 | 0x611099 | 2 | 2 |
| 45 | 0x61109b | 0x61109e | 1 | 2 |
| 46 | 0x6110a0 | 0x6110a3 | 2 | 2 |
| 47 | 0x6110a5 | 0x6110a8 | 1 | 2 |
| 48 | 0x6110ad | 0x6110b0 | 2 | 2 |
| 49 | 0x6110b2 | 0x6110b5 | 1 | 2 |
| 50 | 0x6110b7 | 0x6110b9 | 45 | 0 |
| 51 | 0x6110aa | 0x6110ac | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00610f50["FUN_00610f50"]
    FUN_00612f98_caller["FUN_00612f98"]
    FUN_00612f98_caller --> FUN_00610f50
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00612f98` | `—` | `0x612f98` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6130ff` | FUN_00612f98 | — | UNCONDITIONAL_CALL | Yes | Yes |
