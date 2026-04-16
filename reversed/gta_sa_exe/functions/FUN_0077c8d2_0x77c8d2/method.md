# Function: `FUN_0077c8d2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x77c8d2` |
| **Signature** | `undefined FUN_0077c8d2(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 433 | **Edges:** 780

```mermaid
flowchart TD
    BB0["Block 0\n0x77c8d2\n0x77c8e9"]
    BB1["Block 1\n0x77c8eb\n0x77c8ee"]
    BB2["Block 2\n0x77c8f4\n0x77e7fa"]
    BB3["Block 3\n0x77e7ee\n0x77e7fa"]
    BB4["Block 4\n0x77c8fb\n0x77c8ff"]
    BB5["Block 5\n0x77e7ee\n0x77e7fa"]
    BB6["Block 6\n0x77c905\n0x77c931"]
    BB7["Block 7\n0x77c933\n0x77c937"]
    BB8["Block 8\n0x77c939\n0x77c945"]
    BB9["Block 9\n0x77c948\n0x77c94d"]
    BB10["Block 10\n0x77c94f\n0x77c953"]
    BB11["Block 11\n0x77c955\n0x77c961"]
    BB12["Block 12\n0x77c964\n0x77c966"]
    BB13["Block 13\n0x77c968\n0x77c97a"]
    BB14["Block 14\n0x77c980\n0x77c983"]
    BB15["Block 15\n0x77c985\n0x77c997"]
    BB16["Block 16\n0x77c99d\n0x77c9a0"]
    BB17["Block 17\n0x77c9ce\n0x77c9d1"]
    BB18["Block 18\n0x77c9d3\n0x77c9e4"]
    BB19["Block 19\n0x77c9ed\n0x77c9f0"]
    BB20["Block 20\n0x77c9f2\n0x77c9f5"]
    BB21["Block 21\n0x77c9a2\n0x77c9a5"]
    BB22["Block 22\n0x77c9a7\n0x77c9b8"]
    BB23["Block 23\n0x77c9c1\n0x77c9c4"]
    BB24["Block 24\n0x77c9c6\n0x77c9cc"]
    BB25["Block 25\n0x77c9f8\n0x77ca03"]
    BB26["Block 26\n0x77ca0c\n0x77ca1e"]
    BB27["Block 27\n0x77e2e4\n0x77e2f1"]
    BB28["Block 28\n0x77e295\n0x77e2a5"]
    BB29["Block 29\n0x77e2a7\n0x77e2be"]
    BB30["Block 30\n0x77e2c3\n0x77e2df"]
    BB31["Block 31\n0x77e09b\n0x77e09d"]
    BB32["Block 32\n0x77e0a3\n0x77e0a5"]
    BB33["Block 33\n0x77e0ab\n0x77e0ae"]
    BB34["Block 34\n0x77e0b4\n0x77e0ca"]
    BB35["Block 35\n0x77e0d0\n0x77e0d4"]
    BB36["Block 36\n0x77e0d7\n0x77e0e1"]
    BB37["Block 37\n0x77e0e3\n0x77e0e8"]
    BB38["Block 38\n0x77e0ea\n0x77e0ff"]
    BB39["Block 39\n0x77e102\n0x77e115"]
    BB40["Block 40\n0x77e117\n0x77e121"]
    BB41["Block 41\n0x77e127\n0x77e12a"]
    BB42["Block 42\n0x77e123\n0x77e125"]
    BB43["Block 43\n0x77e12c\n0x77e142"]
    BB44["Block 44\n0x77e144\n0x77e14d"]
    BB45["Block 45\n0x77e14f\n0x77e15b"]
    BB46["Block 46\n0x77e178\n0x77e184"]
    BB47["Block 47\n0x77e18a\n0x77e19b"]
    BB48["Block 48\n0x77e1a1\n0x77e1b2"]
    BB49["Block 49\n0x77e1b8\n0x77e1c9"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB19 -->|"branch false"| BB26
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB25
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB26 -->|"switch case"| BB31
    BB26 -->|"switch case"| BB28
    BB26 -->|"switch case"| BB27
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB31 -->|"branch false"| BB32
    BB32 -->|"branch false"| BB33
    BB33 -->|"branch false"| BB34
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB36
    BB37 -->|"branch false"| BB44
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB44
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB39
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB46 -->|"branch false"| BB47
    BB47 -->|"branch false"| BB48
    BB48 -->|"branch false"| BB49
    MORE["... 383 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x77c8d2 | 0x77c8e9 | 0 | 2 |
| 1 | 0x77c8eb | 0x77c8ee | 1 | 2 |
| 2 | 0x77c8f4 | 0x77e7fa | 1 | 0 |
| 3 | 0x77e7ee | 0x77e7fa | 1 | 0 |
| 4 | 0x77c8fb | 0x77c8ff | 1 | 2 |
| 5 | 0x77e7ee | 0x77e7fa | 1 | 0 |
| 6 | 0x77c905 | 0x77c931 | 1 | 2 |
| 7 | 0x77c933 | 0x77c937 | 1 | 2 |
| 8 | 0x77c939 | 0x77c945 | 1 | 1 |
| 9 | 0x77c948 | 0x77c94d | 3 | 2 |
| 10 | 0x77c94f | 0x77c953 | 1 | 2 |
| 11 | 0x77c955 | 0x77c961 | 1 | 1 |
| 12 | 0x77c964 | 0x77c966 | 3 | 2 |
| 13 | 0x77c968 | 0x77c97a | 1 | 2 |
| 14 | 0x77c980 | 0x77c983 | 2 | 2 |
| 15 | 0x77c985 | 0x77c997 | 1 | 2 |
| 16 | 0x77c99d | 0x77c9a0 | 2 | 2 |
| 17 | 0x77c9ce | 0x77c9d1 | 1 | 2 |
| 18 | 0x77c9d3 | 0x77c9e4 | 1 | 2 |
| 19 | 0x77c9ed | 0x77c9f0 | 2 | 2 |
| 20 | 0x77c9f2 | 0x77c9f5 | 1 | 1 |
| 21 | 0x77c9a2 | 0x77c9a5 | 1 | 2 |
| 22 | 0x77c9a7 | 0x77c9b8 | 1 | 2 |
| 23 | 0x77c9c1 | 0x77c9c4 | 2 | 2 |
| 24 | 0x77c9c6 | 0x77c9cc | 1 | 1 |
| 25 | 0x77c9f8 | 0x77ca03 | 2 | 2 |
| 26 | 0x77ca0c | 0x77ca1e | 3 | 27 |
| 27 | 0x77e2e4 | 0x77e2f1 | 1 | 1 |
| 28 | 0x77e295 | 0x77e2a5 | 1 | 2 |
| 29 | 0x77e2a7 | 0x77e2be | 1 | 1 |
| 30 | 0x77e2c3 | 0x77e2df | 1 | 1 |
| 31 | 0x77e09b | 0x77e09d | 1 | 2 |
| 32 | 0x77e0a3 | 0x77e0a5 | 1 | 2 |
| 33 | 0x77e0ab | 0x77e0ae | 1 | 2 |
| 34 | 0x77e0b4 | 0x77e0ca | 1 | 2 |
| 35 | 0x77e0d0 | 0x77e0d4 | 1 | 1 |
| 36 | 0x77e0d7 | 0x77e0e1 | 2 | 2 |
| 37 | 0x77e0e3 | 0x77e0e8 | 1 | 2 |
| 38 | 0x77e0ea | 0x77e0ff | 1 | 1 |
| 39 | 0x77e102 | 0x77e115 | 2 | 2 |
| 40 | 0x77e117 | 0x77e121 | 1 | 2 |
| 41 | 0x77e127 | 0x77e12a | 1 | 1 |
| 42 | 0x77e123 | 0x77e125 | 1 | 1 |
| 43 | 0x77e12c | 0x77e142 | 2 | 2 |
| 44 | 0x77e144 | 0x77e14d | 3 | 2 |
| 45 | 0x77e14f | 0x77e15b | 1 | 1 |
| 46 | 0x77e178 | 0x77e184 | 1 | 2 |
| 47 | 0x77e18a | 0x77e19b | 1 | 2 |
| 48 | 0x77e1a1 | 0x77e1b2 | 1 | 2 |
| 49 | 0x77e1b8 | 0x77e1c9 | 1 | 2 |
| 50 | 0x77e1cf | 0x77e1f9 | 1 | 2 |
| 51 | 0x77e1ff | 0x77e221 | 1 | 2 |
| 52 | 0x77e227 | 0x77e241 | 1 | 2 |
| 53 | 0x77e247 | 0x77e26c | 1 | 2 |
| 54 | 0x77e272 | 0x77e290 | 1 | 1 |
| 55 | 0x77e016 | 0x77e018 | 1 | 2 |
| 56 | 0x77e01e | 0x77e023 | 1 | 2 |
| 57 | 0x77e029 | 0x77e02f | 1 | 2 |
| 58 | 0x77e031 | 0x77e035 | 1 | 2 |
| 59 | 0x77e03b | 0x77e03e | 1 | 2 |
| 60 | 0x77e044 | 0x77e044 | 1 | 1 |
| 61 | 0x77e05c | 0x77e05f | 1 | 2 |
| 62 | 0x77e065 | 0x77e068 | 1 | 2 |
| 63 | 0x77e06e | 0x77e075 | 1 | 2 |
| 64 | 0x77e07b | 0x77e094 | 2 | 2 |
| 65 | 0x77d7ae | 0x77d7b0 | 1 | 2 |
| 66 | 0x77d7b6 | 0x77d7b9 | 1 | 2 |
| 67 | 0x77d7bb | 0x77d7cd | 1 | 2 |
| 68 | 0x77d7fe | 0x77d804 | 1 | 2 |
| 69 | 0x77d80a | 0x77d81f | 1 | 2 |
| 70 | 0x77d825 | 0x77d834 | 1 | 2 |
| 71 | 0x77d836 | 0x77d852 | 2 | 2 |
| 72 | 0x77d861 | 0x77d861 | 1 | 1 |
| 73 | 0x77d854 | 0x77d85d | 1 | 2 |
| 74 | 0x77d867 | 0x77d870 | 3 | 2 |
| 75 | 0x77d8e3 | 0x77d8e6 | 1 | 1 |
| 76 | 0x77d872 | 0x77d87b | 1 | 2 |
| 77 | 0x77d87d | 0x77d87d | 1 | 1 |
| 78 | 0x77d880 | 0x77d8a5 | 2 | 2 |
| 79 | 0x77d8a7 | 0x77d8b0 | 1 | 2 |
| 80 | 0x77d8b2 | 0x77d8bb | 1 | 2 |
| 81 | 0x77d8bd | 0x77d8bd | 3 | 1 |
| 82 | 0x77d8c0 | 0x77d8c2 | 2 | 2 |
| 83 | 0x77d8c4 | 0x77d8cd | 1 | 2 |
| 84 | 0x77d8cf | 0x77d8cf | 2 | 1 |
| 85 | 0x77d8d2 | 0x77d8df | 2 | 2 |
| 86 | 0x77d8e9 | 0x77d8ec | 2 | 2 |
| 87 | 0x77d8ee | 0x77d8f1 | 1 | 2 |
| 88 | 0x77d8f7 | 0x77d905 | 3 | 2 |
| 89 | 0x77da76 | 0x77da79 | 1 | 2 |
| 90 | 0x77da7b | 0x77da89 | 1 | 1 |
| 91 | 0x77d90b | 0x77d93e | 1 | 2 |
| 92 | 0x77d940 | 0x77d954 | 2 | 2 |
| 93 | 0x77d95a | 0x77d969 | 1 | 2 |
| 94 | 0x77d96f | 0x77d978 | 1 | 2 |
| 95 | 0x77d97a | 0x77d986 | 2 | 2 |
| 96 | 0x77d988 | 0x77d999 | 1 | 1 |
| 97 | 0x77d99c | 0x77d9e5 | 2 | 2 |
| 98 | 0x77d9e7 | 0x77d9f8 | 1 | 2 |
| 99 | 0x77d9fd | 0x77da05 | 2 | 2 |
| 100 | 0x77da0b | 0x77da0f | 1 | 1 |
| 101 | 0x77da12 | 0x77da3c | 2 | 2 |
| 102 | 0x77da5b | 0x77da71 | 5 | 1 |
| 103 | 0x77da3e | 0x77da4b | 1 | 2 |
| 104 | 0x77da8c | 0x77da8f | 4 | 2 |
| 105 | 0x77da95 | 0x77da99 | 1 | 2 |
| 106 | 0x77da9b | 0x77daa5 | 1 | 2 |
| 107 | 0x77dab4 | 0x77dabf | 2 | 2 |
| 108 | 0x77dac1 | 0x77dac1 | 1 | 1 |
| 109 | 0x77dac7 | 0x77db05 | 2 | 2 |
| 110 | 0x77db0b | 0x77db29 | 1 | 2 |
| 111 | 0x77db2f | 0x77db4f | 1 | 2 |
| 112 | 0x77db55 | 0x77db76 | 1 | 2 |
| 113 | 0x77daa7 | 0x77daaf | 1 | 1 |
| 114 | 0x77db7c | 0x77db80 | 2 | 2 |
| 115 | 0x77db86 | 0x77dbc6 | 1 | 2 |
| 116 | 0x77dbcc | 0x77dbea | 1 | 2 |
| 117 | 0x77dbf0 | 0x77dc11 | 1 | 2 |
| 118 | 0x77dc17 | 0x77dc37 | 1 | 2 |
| 119 | 0x77dc3d | 0x77dc40 | 1 | 1 |
| 120 | 0x77dc43 | 0x77dc49 | 2 | 2 |
| 121 | 0x77dc92 | 0x77dc95 | 1 | 1 |
| 122 | 0x77dc4b | 0x77dc77 | 1 | 2 |
| 123 | 0x77dc7d | 0x77dc90 | 1 | 1 |
| 124 | 0x77dc98 | 0x77dca6 | 2 | 2 |
| 125 | 0x77dd6e | 0x77dd7f | 1 | 2 |
| 126 | 0x77dd85 | 0x77dd99 | 1 | 2 |
| 127 | 0x77dd9f | 0x77ddab | 1 | 2 |
| 128 | 0x77ddb1 | 0x77ddbc | 1 | 1 |
| 129 | 0x77ddbf | 0x77ddc9 | 2 | 2 |
| 130 | 0x77de5c | 0x77de64 | 1 | 2 |
| 131 | 0x77de66 | 0x77de69 | 1 | 1 |
| 132 | 0x77de6c | 0x77de9d | 2 | 2 |
| 133 | 0x77ddcf | 0x77dddd | 1 | 2 |
| 134 | 0x77dddf | 0x77ddeb | 1 | 1 |
| 135 | 0x77ddee | 0x77de1a | 2 | 2 |
| 136 | 0x77de1c | 0x77de2f | 2 | 1 |
| 137 | 0x77de32 | 0x77de36 | 2 | 2 |
| 138 | 0x77de38 | 0x77de4b | 1 | 1 |
| 139 | 0x77de4c | 0x77de56 | 2 | 2 |
| 140 | 0x77de9f | 0x77dead | 3 | 2 |
| 141 | 0x77deaf | 0x77deaf | 1 | 1 |
| 142 | 0x77deb1 | 0x77ded2 | 2 | 2 |
| 143 | 0x77ded8 | 0x77dede | 1 | 2 |
| 144 | 0x77dee4 | 0x77def3 | 1 | 1 |
| 145 | 0x77def6 | 0x77df0b | 2 | 2 |
| 146 | 0x77df0d | 0x77df13 | 2 | 2 |
| 147 | 0x77df21 | 0x77df21 | 1 | 1 |
| 148 | 0x77df15 | 0x77df1f | 1 | 1 |
| 149 | 0x77df24 | 0x77df24 | 2 | 2 |
| 150 | 0x77df2a | 0x77df2a | 1 | 1 |
| 151 | 0x77df26 | 0x77df28 | 1 | 1 |
| 152 | 0x77df2c | 0x77df50 | 2 | 2 |
| 153 | 0x77df56 | 0x77df5c | 1 | 2 |
| 154 | 0x77df5e | 0x77df73 | 2 | 2 |
| 155 | 0x77df75 | 0x77df7a | 2 | 2 |
| 156 | 0x77df7c | 0x77dfb0 | 2 | 2 |
| 157 | 0x77dfb6 | 0x77dfc9 | 1 | 2 |
| 158 | 0x77dfcb | 0x77dff8 | 2 | 2 |
| 159 | 0x77dffe | 0x77e00b | 1 | 2 |
| 160 | 0x77dcac | 0x77dcb2 | 1 | 2 |
| 161 | 0x77dcb8 | 0x77dcc3 | 1 | 1 |
| 162 | 0x77dcc6 | 0x77dd03 | 2 | 2 |
| 163 | 0x77dd09 | 0x77dd27 | 1 | 2 |
| 164 | 0x77dd29 | 0x77dd32 | 1 | 1 |
| 165 | 0x77dd35 | 0x77dd54 | 2 | 2 |
| 166 | 0x77dd56 | 0x77dd63 | 2 | 2 |
| 167 | 0x77d7cf | 0x77d7de | 1 | 2 |
| 168 | 0x77d7f0 | 0x77d7f3 | 1 | 2 |
| 169 | 0x77e047 | 0x77e04a | 2 | 1 |
| 170 | 0x77cc0f | 0x77cc11 | 1 | 2 |
| 171 | 0x77cc17 | 0x77cc19 | 1 | 2 |
| 172 | 0x77cc1f | 0x77cc22 | 1 | 2 |
| 173 | 0x77cba0 | 0x77cba2 | 1 | 2 |
| 174 | 0x77cba8 | 0x77cbaa | 1 | 2 |
| 175 | 0x77cbb0 | 0x77cbb3 | 1 | 2 |
| 176 | 0x77cbb9 | 0x77cbc8 | 1 | 2 |
| 177 | 0x77cbca | 0x77cbd2 | 1 | 2 |
| 178 | 0x77cbd4 | 0x77cbf8 | 2 | 2 |
| 179 | 0x77cbfe | 0x77cc01 | 4 | 2 |
| 180 | 0x77d3df | 0x77d3e1 | 1 | 2 |
| 181 | 0x77d3e7 | 0x77d3e9 | 1 | 2 |
| 182 | 0x77d3ef | 0x77d3f2 | 1 | 2 |
| 183 | 0x77d3f8 | 0x77d40f | 1 | 2 |
| 184 | 0x77d415 | 0x77d419 | 1 | 1 |
| 185 | 0x77d41c | 0x77d426 | 2 | 2 |
| 186 | 0x77d428 | 0x77d439 | 1 | 2 |
| 187 | 0x77d43f | 0x77d450 | 1 | 2 |
| 188 | 0x77d456 | 0x77d467 | 1 | 2 |
| 189 | 0x77d46d | 0x77d47e | 1 | 2 |
| 190 | 0x77d484 | 0x77d495 | 1 | 2 |
| 191 | 0x77d49b | 0x77d4ac | 1 | 2 |
| 192 | 0x77d4b2 | 0x77d4c3 | 1 | 2 |
| 193 | 0x77d4c9 | 0x77d4f3 | 1 | 2 |
| 194 | 0x77d4f9 | 0x77d51e | 1 | 2 |
| 195 | 0x77d524 | 0x77d53d | 1 | 2 |
| 196 | 0x77d543 | 0x77d55f | 1 | 2 |
| 197 | 0x77d565 | 0x77d572 | 1 | 1 |
| 198 | 0x77d2b8 | 0x77d2ba | 1 | 2 |
| 199 | 0x77d2c0 | 0x77d2c2 | 1 | 2 |
| 200 | 0x77d2c8 | 0x77d2cb | 1 | 2 |
| 201 | 0x77d2d1 | 0x77d2e7 | 1 | 2 |
| 202 | 0x77d2ed | 0x77d2f1 | 1 | 1 |
| 203 | 0x77d2f4 | 0x77d2fe | 2 | 2 |
| 204 | 0x77d300 | 0x77d311 | 1 | 2 |
| 205 | 0x77d317 | 0x77d328 | 1 | 2 |
| 206 | 0x77d32e | 0x77d33f | 1 | 2 |
| 207 | 0x77d345 | 0x77d356 | 1 | 2 |
| 208 | 0x77d35c | 0x77d36d | 1 | 2 |
| 209 | 0x77d373 | 0x77d39c | 1 | 2 |
| 210 | 0x77d3a2 | 0x77d3b5 | 1 | 1 |
| 211 | 0x77d1d6 | 0x77d1d8 | 1 | 2 |
| 212 | 0x77d1de | 0x77d1e0 | 1 | 2 |
| 213 | 0x77d1e6 | 0x77d1e9 | 1 | 2 |
| 214 | 0x77d1ef | 0x77d206 | 1 | 2 |
| 215 | 0x77d20c | 0x77d210 | 1 | 1 |
| 216 | 0x77d213 | 0x77d21d | 2 | 2 |
| 217 | 0x77d21f | 0x77d234 | 1 | 2 |
| 218 | 0x77d23a | 0x77d24b | 1 | 2 |
| 219 | 0x77d251 | 0x77d27b | 1 | 2 |
| 220 | 0x77d281 | 0x77d2a2 | 1 | 2 |
| 221 | 0x77d3b6 | 0x77d3c4 | 2 | 2 |
| 222 | 0x77d3ca | 0x77d3da | 1 | 1 |
| 223 | 0x77d575 | 0x77d587 | 2 | 2 |
| 224 | 0x77d58d | 0x77d5a7 | 1 | 2 |
| 225 | 0x77d08d | 0x77d08f | 1 | 2 |
| 226 | 0x77d095 | 0x77d097 | 1 | 2 |
| 227 | 0x77d09d | 0x77d0a0 | 1 | 2 |
| 228 | 0x77d0a6 | 0x77d0bd | 1 | 2 |
| 229 | 0x77d0c3 | 0x77d0c7 | 1 | 1 |
| 230 | 0x77d0ca | 0x77d0d4 | 2 | 2 |
| 231 | 0x77d0d6 | 0x77d0eb | 1 | 2 |
| 232 | 0x77d0f1 | 0x77d102 | 1 | 2 |
| 233 | 0x77d108 | 0x77d132 | 1 | 2 |
| 234 | 0x77d138 | 0x77d159 | 1 | 2 |
| 235 | 0x77d15f | 0x77d178 | 1 | 2 |
| 236 | 0x77d17e | 0x77d1a0 | 1 | 2 |
| 237 | 0x77d1a6 | 0x77d1c0 | 1 | 1 |
| 238 | 0x77d045 | 0x77d047 | 1 | 2 |
| 239 | 0x77d04d | 0x77d04f | 1 | 2 |
| 240 | 0x77d055 | 0x77d058 | 1 | 2 |
| 241 | 0x77d05e | 0x77d06f | 1 | 1 |
| 242 | 0x77d008 | 0x77d00a | 1 | 2 |
| 243 | 0x77d010 | 0x77d012 | 1 | 2 |
| 244 | 0x77d018 | 0x77d01b | 1 | 2 |
| 245 | 0x77d021 | 0x77d032 | 1 | 1 |
| 246 | 0x77d06f | 0x77d06f | 2 | 2 |
| 247 | 0x77d080 | 0x77d088 | 1 | 1 |
| 248 | 0x77cfbb | 0x77cfbd | 1 | 2 |
| 249 | 0x77cfc3 | 0x77cfc5 | 1 | 2 |
| 250 | 0x77cfcb | 0x77cfce | 1 | 2 |
| 251 | 0x77cfd4 | 0x77cfe5 | 1 | 1 |
| 252 | 0x77cf7e | 0x77cf80 | 1 | 2 |
| 253 | 0x77cf86 | 0x77cf88 | 1 | 2 |
| 254 | 0x77cf8e | 0x77cf91 | 1 | 2 |
| 255 | 0x77cf97 | 0x77cfa8 | 1 | 1 |
| 256 | 0x77cfe5 | 0x77cfe5 | 2 | 2 |
| 257 | 0x77cff6 | 0x77cff9 | 1 | 1 |
| 258 | 0x77cffe | 0x77d003 | 2 | 1 |
| 259 | 0x77cee8 | 0x77ceea | 1 | 2 |
| 260 | 0x77cef0 | 0x77cef2 | 1 | 2 |
| 261 | 0x77cef8 | 0x77cefb | 1 | 2 |
| 262 | 0x77cf01 | 0x77cf13 | 1 | 2 |
| 263 | 0x77cf19 | 0x77cf28 | 1 | 2 |
| 264 | 0x77cf2e | 0x77cf3f | 1 | 2 |
| 265 | 0x77cf45 | 0x77cf6c | 1 | 2 |
| 266 | 0x77ce9f | 0x77cea1 | 1 | 2 |
| 267 | 0x77cea7 | 0x77cea9 | 1 | 2 |
| 268 | 0x77ceaf | 0x77ceb2 | 1 | 2 |
| 269 | 0x77ceb8 | 0x77cec9 | 1 | 2 |
| 270 | 0x77cecf | 0x77ced6 | 1 | 1 |
| 271 | 0x77cedb | 0x77cee3 | 2 | 1 |
| 272 | 0x77d69f | 0x77d6a1 | 1 | 2 |
| 273 | 0x77d6a7 | 0x77d6a9 | 1 | 2 |
| 274 | 0x77d6af | 0x77d6b2 | 1 | 2 |
| 275 | 0x77d6b8 | 0x77d6cf | 1 | 2 |
| 276 | 0x77d6d5 | 0x77d6d9 | 1 | 1 |
| 277 | 0x77d6dc | 0x77d6e6 | 2 | 2 |
| 278 | 0x77d6e8 | 0x77d6e8 | 1 | 1 |
| 279 | 0x77d6ea | 0x77d6fc | 2 | 2 |
| 280 | 0x77d702 | 0x77d706 | 1 | 2 |
| 281 | 0x77d708 | 0x77d719 | 1 | 2 |
| 282 | 0x77d71f | 0x77d746 | 1 | 2 |
| 283 | 0x77d74c | 0x77d770 | 1 | 2 |
| 284 | 0x77d776 | 0x77d796 | 1 | 2 |
| 285 | 0x77d79c | 0x77d7a9 | 1 | 1 |
| 286 | 0x77d609 | 0x77d60b | 1 | 2 |
| 287 | 0x77d611 | 0x77d613 | 1 | 2 |
| 288 | 0x77d619 | 0x77d61c | 1 | 2 |
| 289 | 0x77d622 | 0x77d634 | 1 | 2 |
| 290 | 0x77d63a | 0x77d649 | 1 | 2 |
| 291 | 0x77d64f | 0x77d660 | 1 | 2 |
| 292 | 0x77d666 | 0x77d68d | 1 | 2 |
| 293 | 0x77d5c0 | 0x77d5c2 | 1 | 2 |
| 294 | 0x77d5c8 | 0x77d5ca | 1 | 2 |
| 295 | 0x77d5d0 | 0x77d5d3 | 1 | 2 |
| 296 | 0x77d5d9 | 0x77d5ea | 1 | 2 |
| 297 | 0x77d5f0 | 0x77d5f7 | 1 | 1 |
| 298 | 0x77d5fc | 0x77d604 | 2 | 1 |
| 299 | 0x77ce6d | 0x77ce6f | 1 | 2 |
| 300 | 0x77ce75 | 0x77ce78 | 1 | 2 |
| 301 | 0x77ce7e | 0x77ce8f | 1 | 1 |
| 302 | 0x77e15b | 0x77e15b | 2 | 2 |
| 303 | 0x77e166 | 0x77e173 | 1 | 1 |
| 304 | 0x77ce31 | 0x77ce33 | 1 | 2 |
| 305 | 0x77ce39 | 0x77ce3c | 1 | 2 |
| 306 | 0x77ce42 | 0x77ce53 | 1 | 2 |
| 307 | 0x77ce59 | 0x77ce6b | 1 | 1 |
| 308 | 0x77ccec | 0x77ccee | 1 | 2 |
| 309 | 0x77ccf4 | 0x77ccf7 | 1 | 2 |
| 310 | 0x77ccfd | 0x77cd14 | 1 | 2 |
| 311 | 0x77cd1a | 0x77cd1e | 1 | 1 |
| 312 | 0x77cd21 | 0x77cd2b | 2 | 2 |
| 313 | 0x77cd2d | 0x77cd3e | 1 | 2 |
| 314 | 0x77cd44 | 0x77cd55 | 1 | 2 |
| 315 | 0x77cd5b | 0x77cd6c | 1 | 2 |
| 316 | 0x77cd72 | 0x77cd83 | 1 | 2 |
| 317 | 0x77cd89 | 0x77cdb3 | 1 | 2 |
| 318 | 0x77cdb9 | 0x77cddb | 1 | 2 |
| 319 | 0x77cde1 | 0x77cdfb | 1 | 1 |
| 320 | 0x77d1c0 | 0x77d1c0 | 2 | 2 |
| 321 | 0x77ce0f | 0x77ce0f | 2 | 1 |
| 322 | 0x77ce18 | 0x77ce1d | 7 | 1 |
| 323 | 0x77ccb1 | 0x77ccb3 | 1 | 2 |
| 324 | 0x77ccb9 | 0x77ccd0 | 1 | 2 |
| 325 | 0x77ccd6 | 0x77ccda | 1 | 2 |
| 326 | 0x77ccdc | 0x77cce5 | 2 | 2 |
| 327 | 0x77cc2a | 0x77cc2c | 1 | 2 |
| 328 | 0x77cc32 | 0x77cc49 | 1 | 2 |
| 329 | 0x77cc4f | 0x77cc53 | 1 | 2 |
| 330 | 0x77cc55 | 0x77cc5e | 2 | 2 |
| 331 | 0x77cc60 | 0x77cc86 | 4 | 2 |
| 332 | 0x77cc8c | 0x77cc8f | 1 | 2 |
| 333 | 0x77cc95 | 0x77cca0 | 1 | 1 |
| 334 | 0x77cca3 | 0x77cca3 | 2 | 2 |
| 335 | 0x77cca3 | 0x77cca3 | 1 | 1 |
| 336 | 0x77cca5 | 0x77cca7 | 1 | 1 |
| 337 | 0x77ccaa | 0x77ccaa | 2 | 2 |
| 338 | 0x77ccaa | 0x77ccaa | 1 | 1 |
| 339 | 0x77ca25 | 0x77ca27 | 1 | 2 |
| 340 | 0x77cb88 | 0x77cb9b | 1 | 1 |
| 341 | 0x77ce22 | 0x77ce26 | 5 | 2 |
| 342 | 0x77ca2d | 0x77ca30 | 1 | 2 |
| 343 | 0x77ca36 | 0x77ca3c | 1 | 2 |
| 344 | 0x77ca42 | 0x77ca47 | 1 | 2 |
| 345 | 0x77ca49 | 0x77ca58 | 2 | 2 |
| 346 | 0x77cb19 | 0x77cb1c | 1 | 2 |
| 347 | 0x77cb22 | 0x77cb2b | 1 | 2 |
| 348 | 0x77cb2d | 0x77cb30 | 1 | 2 |
| 349 | 0x77e053 | 0x77e053 | 5 | 2 |
| 350 | 0x77e053 | 0x77e053 | 1 | 1 |
| 351 | 0x77cb36 | 0x77cb3c | 2 | 2 |
| 352 | 0x77cb42 | 0x77cb48 | 1 | 2 |
| 353 | 0x77cb4e | 0x77cb52 | 1 | 2 |
| 354 | 0x77cb58 | 0x77cb7b | 2 | 1 |
| 355 | 0x77cb7c | 0x77cb7c | 2 | 2 |
| 356 | 0x77cb7c | 0x77cb7c | 1 | 1 |
| 357 | 0x77cb7e | 0x77cb81 | 1 | 2 |
| 358 | 0x77ca5a | 0x77ca5d | 15 | 2 |
| 359 | 0x77ca63 | 0x77ca75 | 1 | 2 |
| 360 | 0x77ca7b | 0x77ca87 | 1 | 2 |
| 361 | 0x77ca8d | 0x77caa9 | 1 | 2 |
| 362 | 0x77caaf | 0x77cac3 | 1 | 1 |
| 363 | 0x77cac6 | 0x77cadf | 2 | 2 |
| 364 | 0x77e7b1 | 0x77e7b7 | 4 | 1 |
| 365 | 0x77cae5 | 0x77caef | 1 | 2 |
| 366 | 0x77caf5 | 0x77caf8 | 1 | 2 |
| 367 | 0x77cafe | 0x77cb02 | 1 | 2 |
| 368 | 0x77e2f6 | 0x77e2f8 | 2 | 2 |
| 369 | 0x77e2fa | 0x77e2fd | 1 | 2 |
| 370 | 0x77e2ff | 0x77e303 | 1 | 2 |
| 371 | 0x77e313 | 0x77e316 | 4 | 1 |
| 372 | 0x77e305 | 0x77e311 | 1 | 1 |
| 373 | 0x77cb08 | 0x77cb14 | 1 | 1 |
| 374 | 0x77e318 | 0x77e325 | 3 | 2 |
| 375 | 0x77e32b | 0x77e32e | 1 | 2 |
| 376 | 0x77e334 | 0x77e337 | 1 | 2 |
| 377 | 0x77e339 | 0x77e33c | 1 | 0 |
| 378 | 0x77e342 | 0x77e358 | 1 | 2 |
| 379 | 0x77e35e | 0x77e362 | 1 | 1 |
| 380 | 0x77e365 | 0x77e36f | 2 | 2 |
| 381 | 0x77e371 | 0x77e382 | 1 | 2 |
| 382 | 0x77e388 | 0x77e399 | 1 | 2 |
| 383 | 0x77e39f | 0x77e3b0 | 1 | 2 |
| 384 | 0x77e3b6 | 0x77e3ca | 1 | 1 |
| 385 | 0x77e3cd | 0x77e3de | 2 | 2 |
| 386 | 0x77e3e0 | 0x77e3e9 | 1 | 1 |
| 387 | 0x77e3eb | 0x77e3f1 | 2 | 2 |
| 388 | 0x77e3f3 | 0x77e41d | 1 | 2 |
| 389 | 0x77e423 | 0x77e445 | 1 | 2 |
| 390 | 0x77e44b | 0x77e465 | 1 | 2 |
| 391 | 0x77e46b | 0x77e490 | 1 | 2 |
| 392 | 0x77e496 | 0x77e4a2 | 1 | 1 |
| 393 | 0x77e4a5 | 0x77e4b6 | 2 | 2 |
| 394 | 0x77e4b8 | 0x77e4c1 | 1 | 1 |
| 395 | 0x77e4c3 | 0x77e4c9 | 2 | 2 |
| 396 | 0x77e4cb | 0x77e4ce | 2 | 2 |
| 397 | 0x77e4d4 | 0x77e4d7 | 1 | 2 |
| 398 | 0x77e4d9 | 0x77e4dc | 1 | 0 |
| 399 | 0x77e4e2 | 0x77e4f9 | 1 | 2 |
| 400 | 0x77e521 | 0x77e525 | 1 | 1 |
| 401 | 0x77e528 | 0x77e532 | 2 | 2 |
| 402 | 0x77e534 | 0x77e548 | 1 | 1 |
| 403 | 0x77e54b | 0x77e55c | 2 | 2 |
| 404 | 0x77e55e | 0x77e567 | 1 | 1 |
| 405 | 0x77e569 | 0x77e56f | 2 | 2 |
| 406 | 0x77e571 | 0x77e573 | 1 | 1 |
| 407 | 0x77e574 | 0x77e586 | 2 | 2 |
| 408 | 0x77e58c | 0x77e590 | 1 | 2 |
| 409 | 0x77e592 | 0x77e5ba | 1 | 2 |
| 410 | 0x77e5c0 | 0x77e5e3 | 1 | 2 |
| 411 | 0x77e5e9 | 0x77e60e | 1 | 2 |
| 412 | 0x77e614 | 0x77e62d | 1 | 2 |
| 413 | 0x77e633 | 0x77e65b | 1 | 2 |
| 414 | 0x77e661 | 0x77e67a | 1 | 2 |
| 415 | 0x77e680 | 0x77e69f | 1 | 2 |
| 416 | 0x77e6a5 | 0x77e6ca | 1 | 2 |
| 417 | 0x77e6d0 | 0x77e6ec | 1 | 2 |
| 418 | 0x77e6f2 | 0x77e6fe | 1 | 1 |
| 419 | 0x77e701 | 0x77e712 | 2 | 2 |
| 420 | 0x77e714 | 0x77e71d | 1 | 1 |
| 421 | 0x77e71f | 0x77e725 | 2 | 2 |
| 422 | 0x77e727 | 0x77e72a | 2 | 2 |
| 423 | 0x77e72c | 0x77e740 | 1 | 1 |
| 424 | 0x77e745 | 0x77e772 | 2 | 2 |
| 425 | 0x77e774 | 0x77e774 | 1 | 1 |
| 426 | 0x77e776 | 0x77e77c | 2 | 2 |
| 427 | 0x77e784 | 0x77e786 | 1 | 2 |
| 428 | 0x77e77e | 0x77e780 | 1 | 2 |
| 429 | 0x77e788 | 0x77e788 | 2 | 1 |
| 430 | 0x77e78a | 0x77e7a4 | 3 | 2 |
| 431 | 0x77e4fb | 0x77e512 | 22 | 1 |
| 432 | 0x77e7bf | 0x77e7c2 | 173 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `apuStack_70` | local | 246 |
| `auStack_48` | local | 258 |
| `bVar16` | local | 3 |
| `dVar2` | local | 3 |
| `iStack_74` | local | 240 |
| `iStack_88` | local | 240 |
| `iVar15` | local | 1 |
| `iVar3` | local | 129 |
| `iVar8` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 5 |
| `param_2` | param | 4 |
| `pbVar1` | local | 1 |
| `piVar4` | local | 3 |
| `puStack_10` | local | 261 |
| `puStack_14` | local | 244 |
| `puStack_18` | local | 256 |
| `puStack_1c` | local | 411 |
| `puStack_20` | local | 252 |
| `puStack_24` | local | 256 |
| `puStack_28` | local | 246 |
| `puStack_2c` | local | 263 |
| `puStack_30` | local | 256 |
| `puStack_34` | local | 249 |
| `puStack_38` | local | 248 |
| `puStack_3c` | local | 258 |
| `puStack_40` | local | 258 |
| `puStack_78` | local | 242 |
| `puStack_8` | local | 243 |
| `puStack_8c` | local | 239 |
| `puStack_90` | local | 239 |
| `puStack_a0` | local | 240 |
| `puStack_a4` | local | 238 |
| `puStack_c` | local | 333 |
| `puVar11` | local | 87 |
| `puVar5` | local | 59 |
| `puVar6` | local | 3 |
| `puVar9` | local | 27 |
| `uStack_7c` | local | 239 |
| `uStack_80` | local | 239 |
| `uStack_84` | local | 239 |
| `uStack_94` | local | 238 |
| `uStack_98` | local | 241 |
| `uStack_9c` | local | 15 |
| `uVar10` | local | 6 |
| `uVar12` | local | 4 |
| `uVar13` | local | 1 |
| `uVar14` | local | 52 |
| `uVar17` | local | 8 |
| `uVar18` | local | 8 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint * |
| parameter | param_1 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x77c8d2, 8) |
| call_arg | callee: (ram, 0x77c8d2, 8) |
| call_arg | callee: (ram, 0x77c8d2, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x77429f, 8) |
| call_arg | callee: (ram, 0x7850ce, 8) |
| global_write | addr: (stack, 0xffffffffffffffcc, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x77e869, 8) |
| call_arg | callee: (ram, 0x7850ce, 8) |
| call_arg | callee: (ram, 0x773e3b, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x773e3b, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10002edf, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x773063, 8) |
| call_arg | callee: (ram, 0x773063, 8) |
| call_arg | callee: (ram, 0x773063, 8) |
| call_arg | callee: (ram, 0x773063, 8) |
| call_arg | callee: (ram, 0x773e3b, 8) |
| call_arg | callee: (ram, 0x773e3b, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0077c8d2["FUN_0077c8d2"]
    FUN_00775ec5_caller["FUN_00775ec5"]
    FUN_00775ec5_caller --> FUN_0077c8d2
    FUN_00773dae_caller["FUN_00773dae"]
    FUN_00773dae_caller --> FUN_0077c8d2
    FUN_00776904_caller["FUN_00776904"]
    FUN_00776904_caller --> FUN_0077c8d2
    FUN_0077c8d2_caller["FUN_0077c8d2"]
    FUN_0077c8d2_caller --> FUN_0077c8d2
    FUN_0077be0f_caller["FUN_0077be0f"]
    FUN_0077be0f_caller --> FUN_0077c8d2
    FUN_0077ea51_caller["FUN_0077ea51"]
    FUN_0077ea51_caller --> FUN_0077c8d2
    FUN_007765fa_caller["FUN_007765fa"]
    FUN_007765fa_caller --> FUN_0077c8d2
    FUN_0077e869_caller["FUN_0077e869"]
    FUN_0077e869_caller --> FUN_0077c8d2
    operator_new_callee["operator_new"]
    FUN_0077c8d2 -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    FUN_0077c8d2 -->|"call"| operator_new_callee
    FUN_0077c8d2_callee["FUN_0077c8d2"]
    FUN_0077c8d2 -->|"call"| FUN_0077c8d2_callee
    FUN_0077c8d2_callee["FUN_0077c8d2"]
    FUN_0077c8d2 -->|"call"| FUN_0077c8d2_callee
    FUN_0077c8d2_callee["FUN_0077c8d2"]
    FUN_0077c8d2 -->|"call"| FUN_0077c8d2_callee
    operator_new_callee["operator_new"]
    FUN_0077c8d2 -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    FUN_0077c8d2 -->|"call"| operator_new_callee
    FUN_0077429f_callee["FUN_0077429f"]
    FUN_0077c8d2 -->|"call"| FUN_0077429f_callee
    FUN_007850ce_callee["FUN_007850ce"]
    FUN_0077c8d2 -->|"call"| FUN_007850ce_callee
    FUN_0077e869_callee["FUN_0077e869"]
    FUN_0077c8d2 -->|"call"| FUN_0077e869_callee
    FUN_007850ce_callee["FUN_007850ce"]
    FUN_0077c8d2 -->|"call"| FUN_007850ce_callee
    FUN_00773e3b_callee["FUN_00773e3b"]
    FUN_0077c8d2 -->|"call"| FUN_00773e3b_callee
    operator_new_callee["operator_new"]
    FUN_0077c8d2 -->|"call"| operator_new_callee
    FUN_00773e3b_callee["FUN_00773e3b"]
    FUN_0077c8d2 -->|"call"| FUN_00773e3b_callee
    operator_new_callee["operator_new"]
    FUN_0077c8d2 -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    FUN_0077c8d2 -->|"call"| operator_new_callee
    FUN_00773063_callee["FUN_00773063"]
    FUN_0077c8d2 -->|"call"| FUN_00773063_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00775ec5` | `—` | `0x775ec5` |
| `FUN_00773dae` | `—` | `0x773dae` |
| `FUN_00776904` | `—` | `0x776904` |
| `FUN_0077c8d2` | `—` | `0x77c8d2` |
| `FUN_0077be0f` | `—` | `0x77be0f` |
| `FUN_0077ea51` | `—` | `0x77ea51` |
| `FUN_007765fa` | `—` | `0x7765fa` |
| `FUN_0077e869` | `—` | `0x77e869` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x77c96f` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x77c98c` | No | No |  |
| `FUN_0077c8d2` | `—` | `0x77c8d2` | `0x77c9af` | No | No |  |
| `FUN_0077c8d2` | `—` | `0x77c8d2` | `0x77c9db` | No | No |  |
| `FUN_0077c8d2` | `—` | `0x77c8d2` | `0x77c9fa` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x77ca6a` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x77ca7c` | No | No |  |
| `FUN_0077429f` | `—` | `0x77429f` | `0x77ca98` | No | No |  |
| `FUN_007850ce` | `—` | `0x7850ce` | `0x77cad8` | No | No |  |
| `FUN_0077e869` | `—` | `0x77e869` | `0x77cb96` | No | No |  |
| `FUN_007850ce` | `—` | `0x7850ce` | `0x77cbc1` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x77cbef` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x77cc3e` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x77cc7d` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x77ccc5` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x77cd07` | No | No |  |
| `FUN_00773063` | `—` | `0x773063` | `0x77cd35` | No | No |  |
| `FUN_00773063` | `—` | `0x773063` | `0x77cd4c` | No | No |  |
| `FUN_00773063` | `—` | `0x773063` | `0x77cd63` | No | No |  |
| `FUN_00773063` | `—` | `0x773063` | `0x77cd7a` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x77cdaa` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x77cdd2` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x77cdf2` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x77ce1d` | No | No |  |
| `FUN_00773063` | `—` | `0x773063` | `0x77ce4a` | No | No |  |
| `FUN_00773063` | `—` | `0x773063` | `0x77ce86` | No | No |  |
| `FUN_00773063` | `—` | `0x773063` | `0x77cec0` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x77cf08` | No | No |  |
| `FUN_00773063` | `—` | `0x773063` | `0x77cf1f` | No | No |  |
| `FUN_00773063` | `—` | `0x773063` | `0x77cf36` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x77cf63` | No | No |  |
| `FUN_00773063` | `—` | `0x773063` | `0x77cf9f` | No | No |  |
| `FUN_00773063` | `—` | `0x773063` | `0x77cfdc` | No | No |  |
| `FUN_00773063` | `—` | `0x773063` | `0x77d029` | No | No |  |
| `FUN_00773063` | `—` | `0x773063` | `0x77d066` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x77d0b0` | No | No |  |
| `FUN_00773063` | `—` | `0x773063` | `0x77d0e2` | No | No |  |
| `FUN_00773063` | `—` | `0x773063` | `0x77d0f9` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x77d129` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x77d150` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x77d16f` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x77d197` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x77d1b7` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x77d1f9` | No | No |  |
| `FUN_00773063` | `—` | `0x773063` | `0x77d22b` | No | No |  |
| `FUN_00773063` | `—` | `0x773063` | `0x77d242` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x77d272` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x77d299` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x77d2da` | No | No |  |
| `FUN_00773063` | `—` | `0x773063` | `0x77d308` | No | No |  |
| `FUN_00773063` | `—` | `0x773063` | `0x77d31f` | No | No |  |
| `FUN_00773063` | `—` | `0x773063` | `0x77d336` | No | No |  |
| `FUN_00773063` | `—` | `0x773063` | `0x77d34d` | No | No |  |
| `FUN_00773063` | `—` | `0x773063` | `0x77d364` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x77d393` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x77d3bb` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x77d402` | No | No |  |
| `FUN_00773063` | `—` | `0x773063` | `0x77d430` | No | No |  |
| `FUN_00773063` | `—` | `0x773063` | `0x77d447` | No | No |  |
| `FUN_00773063` | `—` | `0x773063` | `0x77d45e` | No | No |  |
| `FUN_00773063` | `—` | `0x773063` | `0x77d475` | No | No |  |
| `FUN_00773063` | `—` | `0x773063` | `0x77d48c` | No | No |  |
| `FUN_00773063` | `—` | `0x773063` | `0x77d4a3` | No | No |  |
| `FUN_00773063` | `—` | `0x773063` | `0x77d4ba` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x77d4ea` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x77d515` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x77d534` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x77d556` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x77d57e` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x77d59e` | No | No |  |
| `FUN_00773063` | `—` | `0x773063` | `0x77d5e1` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x77d629` | No | No |  |
| `FUN_00773063` | `—` | `0x773063` | `0x77d640` | No | No |  |
| `FUN_00773063` | `—` | `0x773063` | `0x77d657` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x77d684` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x77d6c2` | No | No |  |
| `FUN_00773063` | `—` | `0x773063` | `0x77d6f3` | No | No |  |
| `FUN_00773063` | `—` | `0x773063` | `0x77d710` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x77d73d` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x77d767` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x77d78d` | No | No |  |
| `FUN_007732ad` | `—` | `0x7732ad` | `0x77d7c6` | No | No |  |
| `__ftol` | `—` | `0x824f34` | `0x77d7d2` | No | No |  |
| `FUN_00776527` | `—` | `0x776527` | `0x77d816` | No | No |  |
| `FUN_007850ce` | `—` | `0x7850ce` | `0x77d83f` | No | No |  |
| `FUN_007850b8` | `—` | `0x7850b8` | `0x77d849` | No | No |  |
| `FUN_007850ce` | `—` | `0x7850ce` | `0x77d888` | No | No |  |
| `FUN_007850ce` | `—` | `0x7850ce` | `0x77d899` | No | No |  |
| `FUN_007850ce` | `—` | `0x7850ce` | `0x77d910` | No | No |  |
| `FUN_007850ce` | `—` | `0x7850ce` | `0x77d921` | No | No |  |
| `FUN_007850ce` | `—` | `0x7850ce` | `0x77d949` | No | No |  |
| `FUN_007850ce` | `—` | `0x7850ce` | `0x77d9a4` | No | No |  |
| `FUN_007850ce` | `—` | `0x7850ce` | `0x77d9b4` | No | No |  |
| `FUN_007850ce` | `—` | `0x7850ce` | `0x77d9c5` | No | No |  |
| `FUN_007850ce` | `—` | `0x7850ce` | `0x77da1b` | No | No |  |
| `FUN_007850ce` | `—` | `0x7850ce` | `0x77da2b` | No | No |  |
| `FUN_00773c7b` | `—` | `0x773c7b` | `0x77da64` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x77dad1` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x77dafc` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x77db20` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x77db46` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x77db6d` | No | No |  |
| `FUN_007850ce` | `—` | `0x7850ce` | `0x77db8c` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x77dbbd` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x77dbe1` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x77dc08` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x77dc2e` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x77dc6e` | No | No |  |
| `FUN_007850ce` | `—` | `0x7850ce` | `0x77dc83` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x77dcde` | No | No |  |
| `FUN_007850ce` | `—` | `0x7850ce` | `0x77dced` | No | No |  |
| `FUN_007850ce` | `—` | `0x7850ce` | `0x77dcfa` | No | No |  |
| `FUN_0078572c` | `—` | `0x78572c` | `0x77dd0e` | No | No |  |
| `FUN_007850ce` | `—` | `0x7850ce` | `0x77dd3d` | No | No |  |
| `FUN_00773063` | `—` | `0x773063` | `0x77dd76` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x77dd8e` | No | No |  |
| `FUN_007850ce` | `—` | `0x7850ce` | `0x77ddf3` | No | No |  |
| `FUN_007850ce` | `—` | `0x7850ce` | `0x77de74` | No | No |  |
| `FUN_00784ecf` | `—` | `0x784ecf` | `0x77dec7` | No | No |  |
| `FUN_007850ce` | `—` | `0x7850ce` | `0x77defe` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x77df48` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x77df97` | No | No |  |
| `FUN_007850ce` | `—` | `0x7850ce` | `0x77dfa9` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x77dfef` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x77e0bd` | No | No |  |
| `FUN_007732ad` | `—` | `0x7732ad` | `0x77e10e` | No | No |  |
| `FUN_00773063` | `—` | `0x773063` | `0x77e152` | No | No |  |
| `FUN_00773063` | `—` | `0x773063` | `0x77e17b` | No | No |  |
| `FUN_00773063` | `—` | `0x773063` | `0x77e192` | No | No |  |
| `FUN_00773063` | `—` | `0x773063` | `0x77e1a9` | No | No |  |
| `FUN_00773063` | `—` | `0x773063` | `0x77e1c0` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x77e1f0` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x77e218` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x77e238` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x77e263` | No | No |  |
| `FUN_00775982` | `—` | `0x775982` | `0x77e28b` | No | No |  |
| `FUN_00773b61` | `—` | `0x773b61` | `0x77e29e` | No | No |  |
| `FUN_00773c7b` | `—` | `0x773c7b` | `0x77e2b6` | No | No |  |
| `FUN_0077be0f` | `—` | `0x77be0f` | `0x77e2d7` | No | No |  |
| `FUN_00776904` | `—` | `0x776904` | `0x77e2ec` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x77e33c` | No | Yes | _free |
| `operator_new` | `—` | `0x82119a` | `0x77e34b` | No | No |  |
| `FUN_00773063` | `—` | `0x773063` | `0x77e379` | No | No |  |
| `FUN_00773063` | `—` | `0x773063` | `0x77e390` | No | No |  |
| `FUN_00773063` | `—` | `0x773063` | `0x77e3a7` | No | No |  |
| `FUN_007850ce` | `—` | `0x7850ce` | `0x77e3d2` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x77e414` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x77e43c` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x77e45c` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x77e487` | No | No |  |
| `FUN_007850ce` | `—` | `0x7850ce` | `0x77e4aa` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x77e4dc` | No | Yes | _free |
| `operator_new` | `—` | `0x82119a` | `0x77e4ec` | No | No |  |
| `FUN_00773c7b` | `—` | `0x773c7b` | `0x77e505` | No | No |  |
| `FUN_007850ce` | `—` | `0x7850ce` | `0x77e550` | No | No |  |
| `FUN_00773063` | `—` | `0x773063` | `0x77e57d` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x77e5b1` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x77e5da` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x77e605` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x77e624` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x77e652` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x77e671` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x77e696` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x77e6c1` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x77e6e3` | No | No |  |
| `FUN_007850ce` | `—` | `0x7850ce` | `0x77e706` | No | No |  |
| `FUN_007850ce` | `—` | `0x7850ce` | `0x77e74b` | No | No |  |
| `FUN_00773c7b` | `—` | `0x773c7b` | `0x77e7b2` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x77e7c2` | No | Yes | _free |

## Reference Graph

**Incoming:** 17 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x773dd4` | FUN_00773dae | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7766c7` | FUN_007765fa | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x776820` | FUN_007765fa | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775f30` | FUN_00775ec5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775f7a` | FUN_00775ec5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7760fd` | FUN_00775ec5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7761bb` | FUN_00775ec5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c9af` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c9db` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c9fa` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77eaa5` | FUN_0077ea51 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e9bb` | FUN_0077e869 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77ea2e` | FUN_0077e869 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77bf54` | FUN_0077be0f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c705` | FUN_0077be0f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7769bf` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x777562` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
