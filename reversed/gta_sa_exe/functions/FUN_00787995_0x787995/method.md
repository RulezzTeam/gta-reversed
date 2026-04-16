# Function: `FUN_00787995`

| Property | Value |
| -------- | ----- |
| **Address** | `0x787995` |
| **Signature** | `undefined FUN_00787995(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 245 | **Edges:** 388

```mermaid
flowchart TD
    BB0["Block 0\n0x787995\n0x7879b4"]
    BB1["Block 1\n0x7879b6\n0x7879c0"]
    BB2["Block 2\n0x7879c2\n0x7879c5"]
    BB3["Block 3\n0x7879c8\n0x7879cc"]
    BB4["Block 4\n0x7879ce\n0x7879d3"]
    BB5["Block 5\n0x7879d9\n0x7879eb"]
    BB6["Block 6\n0x7879f1\n0x7879f4"]
    BB7["Block 7\n0x7879f6\n0x787a03"]
    BB8["Block 8\n0x787a05\n0x787a09"]
    BB9["Block 9\n0x787a0f\n0x787a18"]
    BB10["Block 10\n0x787a1a\n0x787a23"]
    BB11["Block 11\n0x787bdc\n0x787be2"]
    BB12["Block 12\n0x787be4\n0x787bff"]
    BB13["Block 13\n0x787c01\n0x787c05"]
    BB14["Block 14\n0x787c07\n0x787c1c"]
    BB15["Block 15\n0x787c1e\n0x787c21"]
    BB16["Block 16\n0x787c26\n0x787c2f"]
    BB17["Block 17\n0x787c31\n0x787c36"]
    BB18["Block 18\n0x787c38\n0x787c41"]
    BB19["Block 19\n0x787c43\n0x787c46"]
    BB20["Block 20\n0x787c49\n0x787c4d"]
    BB21["Block 21\n0x787a29\n0x787a32"]
    BB22["Block 22\n0x787a3c\n0x787a3c"]
    BB23["Block 23\n0x787a34\n0x787a3a"]
    BB24["Block 24\n0x787a3f\n0x787a4f"]
    BB25["Block 25\n0x787a55\n0x787a5b"]
    BB26["Block 26\n0x787a5e\n0x787a85"]
    BB27["Block 27\n0x787a8b\n0x787a8f"]
    BB28["Block 28\n0x787a95\n0x787ab9"]
    BB29["Block 29\n0x787abf\n0x787abf"]
    BB30["Block 30\n0x787ac2\n0x787ae1"]
    BB31["Block 31\n0x787ae7\n0x787aeb"]
    BB32["Block 32\n0x787af1\n0x787b0d"]
    BB33["Block 33\n0x787b0f\n0x787b18"]
    BB34["Block 34\n0x787b1a\n0x787b23"]
    BB35["Block 35\n0x787b25\n0x787b2c"]
    BB36["Block 36\n0x787b2e\n0x787b37"]
    BB37["Block 37\n0x787b39\n0x787b42"]
    BB38["Block 38\n0x787b44\n0x787b4b"]
    BB39["Block 39\n0x787b4d\n0x787b4f"]
    BB40["Block 40\n0x787b51\n0x787b5a"]
    BB41["Block 41\n0x787b5c\n0x787b65"]
    BB42["Block 42\n0x787b67\n0x787b6b"]
    BB43["Block 43\n0x787b6d\n0x787b73"]
    BB44["Block 44\n0x787b75\n0x787b7b"]
    BB45["Block 45\n0x787b7d\n0x787b98"]
    BB46["Block 46\n0x787b9a\n0x787ba0"]
    BB47["Block 47\n0x787ba5\n0x787bb2"]
    BB48["Block 48\n0x787bb8\n0x787bbc"]
    BB49["Block 49\n0x787bbe\n0x787bc1"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB21
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB21
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB12
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch true"| BB18
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB48
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB47
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB47
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB38
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB38
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB38
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB45
    BB38 -->|"branch false"| BB47
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB47
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB47
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB47
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB47
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB47
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB47
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB30
    BB48 -->|"branch true"| BB49
    MORE["... 195 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x787995 | 0x7879b4 | 0 | 2 |
| 1 | 0x7879b6 | 0x7879c0 | 2 | 2 |
| 2 | 0x7879c2 | 0x7879c5 | 1 | 1 |
| 3 | 0x7879c8 | 0x7879cc | 2 | 2 |
| 4 | 0x7879ce | 0x7879d3 | 2 | 2 |
| 5 | 0x7879d9 | 0x7879eb | 2 | 2 |
| 6 | 0x7879f1 | 0x7879f4 | 1 | 2 |
| 7 | 0x7879f6 | 0x787a03 | 2 | 2 |
| 8 | 0x787a05 | 0x787a09 | 2 | 2 |
| 9 | 0x787a0f | 0x787a18 | 1 | 2 |
| 10 | 0x787a1a | 0x787a23 | 1 | 2 |
| 11 | 0x787bdc | 0x787be2 | 2 | 2 |
| 12 | 0x787be4 | 0x787bff | 2 | 2 |
| 13 | 0x787c01 | 0x787c05 | 1 | 2 |
| 14 | 0x787c07 | 0x787c1c | 1 | 2 |
| 15 | 0x787c1e | 0x787c21 | 1 | 1 |
| 16 | 0x787c26 | 0x787c2f | 4 | 2 |
| 17 | 0x787c31 | 0x787c36 | 2 | 2 |
| 18 | 0x787c38 | 0x787c41 | 2 | 2 |
| 19 | 0x787c43 | 0x787c46 | 1 | 1 |
| 20 | 0x787c49 | 0x787c4d | 2 | 2 |
| 21 | 0x787a29 | 0x787a32 | 2 | 2 |
| 22 | 0x787a3c | 0x787a3c | 1 | 1 |
| 23 | 0x787a34 | 0x787a3a | 1 | 1 |
| 24 | 0x787a3f | 0x787a4f | 2 | 2 |
| 25 | 0x787a55 | 0x787a5b | 1 | 1 |
| 26 | 0x787a5e | 0x787a85 | 2 | 2 |
| 27 | 0x787a8b | 0x787a8f | 1 | 2 |
| 28 | 0x787a95 | 0x787ab9 | 1 | 2 |
| 29 | 0x787abf | 0x787abf | 1 | 1 |
| 30 | 0x787ac2 | 0x787ae1 | 2 | 2 |
| 31 | 0x787ae7 | 0x787aeb | 1 | 2 |
| 32 | 0x787af1 | 0x787b0d | 1 | 2 |
| 33 | 0x787b0f | 0x787b18 | 1 | 2 |
| 34 | 0x787b1a | 0x787b23 | 1 | 2 |
| 35 | 0x787b25 | 0x787b2c | 1 | 2 |
| 36 | 0x787b2e | 0x787b37 | 1 | 2 |
| 37 | 0x787b39 | 0x787b42 | 1 | 2 |
| 38 | 0x787b44 | 0x787b4b | 6 | 2 |
| 39 | 0x787b4d | 0x787b4f | 1 | 2 |
| 40 | 0x787b51 | 0x787b5a | 1 | 2 |
| 41 | 0x787b5c | 0x787b65 | 1 | 2 |
| 42 | 0x787b67 | 0x787b6b | 1 | 2 |
| 43 | 0x787b6d | 0x787b73 | 1 | 2 |
| 44 | 0x787b75 | 0x787b7b | 1 | 2 |
| 45 | 0x787b7d | 0x787b98 | 2 | 2 |
| 46 | 0x787b9a | 0x787ba0 | 1 | 1 |
| 47 | 0x787ba5 | 0x787bb2 | 11 | 2 |
| 48 | 0x787bb8 | 0x787bbc | 2 | 2 |
| 49 | 0x787bbe | 0x787bc1 | 1 | 1 |
| 50 | 0x787bc5 | 0x787bd2 | 4 | 2 |
| 51 | 0x787c4f | 0x787c58 | 4 | 2 |
| 52 | 0x787c5e | 0x787c67 | 1 | 2 |
| 53 | 0x787c6d | 0x787c76 | 1 | 2 |
| 54 | 0x787c7c | 0x787c85 | 1 | 2 |
| 55 | 0x788396 | 0x788399 | 4 | 1 |
| 56 | 0x788399 | 0x788399 | 2 | 2 |
| 57 | 0x78839f | 0x7883b5 | 1 | 2 |
| 58 | 0x7883b7 | 0x7883bd | 1 | 1 |
| 59 | 0x7883c0 | 0x7883cc | 2 | 2 |
| 60 | 0x7883ce | 0x7883d4 | 1 | 2 |
| 61 | 0x7883d6 | 0x7883dc | 1 | 2 |
| 62 | 0x7883de | 0x7883de | 1 | 1 |
| 63 | 0x7883e1 | 0x7883e8 | 4 | 2 |
| 64 | 0x7883ea | 0x788405 | 2 | 2 |
| 65 | 0x78838c | 0x7887a2 | 1 | 0 |
| 66 | 0x788407 | 0x788421 | 1 | 2 |
| 67 | 0x788485 | 0x78848e | 1 | 2 |
| 68 | 0x788520 | 0x788529 | 1 | 2 |
| 69 | 0x788624 | 0x78862d | 1 | 2 |
| 70 | 0x788633 | 0x78863e | 1 | 2 |
| 71 | 0x788644 | 0x78865a | 2 | 2 |
| 72 | 0x78865c | 0x788662 | 1 | 2 |
| 73 | 0x788664 | 0x78866a | 1 | 2 |
| 74 | 0x7886d3 | 0x788727 | 3 | 1 |
| 75 | 0x78866c | 0x7886d1 | 1 | 1 |
| 76 | 0x78872a | 0x788736 | 2 | 2 |
| 77 | 0x78873c | 0x788751 | 2 | 1 |
| 78 | 0x788754 | 0x788754 | 2 | 2 |
| 79 | 0x788754 | 0x788754 | 1 | 1 |
| 80 | 0x788756 | 0x788758 | 1 | 1 |
| 81 | 0x78875b | 0x78875b | 2 | 2 |
| 82 | 0x78875b | 0x78875b | 1 | 1 |
| 83 | 0x78875d | 0x78876a | 1 | 1 |
| 84 | 0x78876d | 0x78876d | 2 | 2 |
| 85 | 0x78876d | 0x78876d | 1 | 1 |
| 86 | 0x78876f | 0x788775 | 1 | 1 |
| 87 | 0x78852f | 0x78853a | 1 | 2 |
| 88 | 0x788540 | 0x788556 | 2 | 2 |
| 89 | 0x788558 | 0x78855e | 1 | 2 |
| 90 | 0x788560 | 0x788566 | 1 | 2 |
| 91 | 0x7885ab | 0x7885e1 | 3 | 1 |
| 92 | 0x788568 | 0x7885a9 | 1 | 1 |
| 93 | 0x7885e4 | 0x7885f0 | 2 | 2 |
| 94 | 0x7885f6 | 0x78860b | 2 | 1 |
| 95 | 0x78860e | 0x78860e | 2 | 2 |
| 96 | 0x78860e | 0x78860e | 1 | 1 |
| 97 | 0x788610 | 0x788612 | 1 | 1 |
| 98 | 0x788615 | 0x788615 | 2 | 2 |
| 99 | 0x788615 | 0x788615 | 1 | 1 |
| 100 | 0x788617 | 0x78861f | 1 | 1 |
| 101 | 0x788494 | 0x78849f | 1 | 2 |
| 102 | 0x7884a1 | 0x7884b4 | 2 | 2 |
| 103 | 0x7884b6 | 0x7884bc | 1 | 2 |
| 104 | 0x7884be | 0x7884c4 | 1 | 2 |
| 105 | 0x7884ec | 0x788504 | 3 | 1 |
| 106 | 0x7884c6 | 0x7884ea | 1 | 1 |
| 107 | 0x788507 | 0x788510 | 2 | 2 |
| 108 | 0x788512 | 0x78851b | 2 | 1 |
| 109 | 0x78877b | 0x78877b | 3 | 1 |
| 110 | 0x788423 | 0x78842e | 1 | 2 |
| 111 | 0x788430 | 0x788443 | 2 | 2 |
| 112 | 0x788445 | 0x78844b | 1 | 2 |
| 113 | 0x78844d | 0x788453 | 1 | 2 |
| 114 | 0x788463 | 0x788469 | 3 | 1 |
| 115 | 0x788455 | 0x788461 | 1 | 1 |
| 116 | 0x78846c | 0x788478 | 2 | 2 |
| 117 | 0x78847a | 0x788480 | 2 | 1 |
| 118 | 0x78877e | 0x788782 | 3 | 1 |
| 119 | 0x787c8b | 0x787c94 | 1 | 2 |
| 120 | 0x788152 | 0x788155 | 1 | 2 |
| 121 | 0x78837b | 0x788386 | 1 | 2 |
| 122 | 0x78838c | 0x7887a2 | 1 | 0 |
| 123 | 0x78815b | 0x78816e | 1 | 2 |
| 124 | 0x788170 | 0x788176 | 1 | 1 |
| 125 | 0x788179 | 0x788185 | 2 | 2 |
| 126 | 0x788187 | 0x78818d | 1 | 2 |
| 127 | 0x78818f | 0x788195 | 1 | 2 |
| 128 | 0x788197 | 0x788197 | 1 | 1 |
| 129 | 0x78819a | 0x7881a1 | 4 | 2 |
| 130 | 0x7881a3 | 0x7881ac | 2 | 2 |
| 131 | 0x788214 | 0x788221 | 1 | 2 |
| 132 | 0x78838c | 0x7887a2 | 1 | 0 |
| 133 | 0x788227 | 0x78824c | 1 | 2 |
| 134 | 0x788252 | 0x788298 | 2 | 2 |
| 135 | 0x78838c | 0x7887a2 | 1 | 0 |
| 136 | 0x78829e | 0x7882dc | 1 | 2 |
| 137 | 0x7882e2 | 0x78830f | 2 | 1 |
| 138 | 0x788312 | 0x788312 | 2 | 2 |
| 139 | 0x788312 | 0x788312 | 1 | 1 |
| 140 | 0x788314 | 0x788316 | 1 | 1 |
| 141 | 0x788319 | 0x788319 | 2 | 2 |
| 142 | 0x788319 | 0x788319 | 1 | 1 |
| 143 | 0x78831b | 0x788337 | 1 | 2 |
| 144 | 0x78838c | 0x7887a2 | 1 | 0 |
| 145 | 0x788339 | 0x78835e | 1 | 1 |
| 146 | 0x788361 | 0x788361 | 2 | 2 |
| 147 | 0x788361 | 0x788361 | 1 | 1 |
| 148 | 0x788363 | 0x788368 | 1 | 1 |
| 149 | 0x78836b | 0x78836b | 2 | 2 |
| 150 | 0x78836b | 0x78836b | 1 | 1 |
| 151 | 0x78836d | 0x788376 | 1 | 1 |
| 152 | 0x7881ae | 0x7881bb | 1 | 2 |
| 153 | 0x78838c | 0x7887a2 | 1 | 0 |
| 154 | 0x7881c1 | 0x7881e3 | 1 | 1 |
| 155 | 0x7881e6 | 0x7881e6 | 2 | 2 |
| 156 | 0x7881e6 | 0x7881e6 | 1 | 1 |
| 157 | 0x7881e8 | 0x7881ed | 1 | 1 |
| 158 | 0x7881f0 | 0x7881f0 | 2 | 2 |
| 159 | 0x7881f0 | 0x7881f0 | 1 | 1 |
| 160 | 0x7881f2 | 0x7881f8 | 1 | 1 |
| 161 | 0x7881fb | 0x788200 | 2 | 1 |
| 162 | 0x788203 | 0x788203 | 2 | 2 |
| 163 | 0x788203 | 0x788203 | 1 | 1 |
| 164 | 0x788205 | 0x788207 | 1 | 1 |
| 165 | 0x78820a | 0x78820a | 2 | 2 |
| 166 | 0x78820a | 0x78820a | 1 | 1 |
| 167 | 0x787c9a | 0x787cb6 | 1 | 1 |
| 168 | 0x787cb6 | 0x787cb6 | 2 | 2 |
| 169 | 0x787cc1 | 0x787cca | 1 | 2 |
| 170 | 0x787cd0 | 0x787cd2 | 1 | 2 |
| 171 | 0x787cd8 | 0x787cea | 1 | 1 |
| 172 | 0x787ced | 0x787cf5 | 2 | 2 |
| 173 | 0x787cfb | 0x787d16 | 1 | 1 |
| 174 | 0x787d16 | 0x787d16 | 2 | 2 |
| 175 | 0x787d2e | 0x787d34 | 1 | 2 |
| 176 | 0x787d36 | 0x787d56 | 1 | 2 |
| 177 | 0x787d58 | 0x787d5e | 1 | 2 |
| 178 | 0x787d60 | 0x787d66 | 1 | 2 |
| 179 | 0x787d68 | 0x787d6f | 1 | 2 |
| 180 | 0x787d71 | 0x787d77 | 1 | 2 |
| 181 | 0x787d79 | 0x787d7f | 1 | 2 |
| 182 | 0x787d81 | 0x787d88 | 1 | 2 |
| 183 | 0x787d8a | 0x787d9b | 8 | 1 |
| 184 | 0x787d9d | 0x787da3 | 2 | 2 |
| 185 | 0x787da5 | 0x787dc7 | 1 | 1 |
| 186 | 0x787dca | 0x787dce | 2 | 2 |
| 187 | 0x787dd3 | 0x787de5 | 2 | 2 |
| 188 | 0x787df0 | 0x787e0c | 4 | 2 |
| 189 | 0x78838c | 0x7887a2 | 1 | 0 |
| 190 | 0x787e12 | 0x787e2b | 1 | 2 |
| 191 | 0x787e31 | 0x787e40 | 1 | 1 |
| 192 | 0x787e43 | 0x787e49 | 2 | 2 |
| 193 | 0x787e4f | 0x787e5e | 1 | 2 |
| 194 | 0x787e64 | 0x787e7d | 1 | 2 |
| 195 | 0x787e7f | 0x787e87 | 1 | 2 |
| 196 | 0x787e89 | 0x787e8f | 1 | 2 |
| 197 | 0x787e91 | 0x787e97 | 1 | 2 |
| 198 | 0x787e99 | 0x787ea1 | 1 | 2 |
| 199 | 0x787ea3 | 0x787ea9 | 1 | 2 |
| 200 | 0x787eab | 0x787eb1 | 1 | 2 |
| 201 | 0x787eb3 | 0x787ee8 | 2 | 1 |
| 202 | 0x787eec | 0x787efb | 8 | 2 |
| 203 | 0x787f01 | 0x787f05 | 3 | 2 |
| 204 | 0x787f69 | 0x787f71 | 1 | 1 |
| 205 | 0x787f07 | 0x787f40 | 1 | 2 |
| 206 | 0x78838c | 0x7887a2 | 1 | 0 |
| 207 | 0x787f46 | 0x787f55 | 1 | 2 |
| 208 | 0x787f57 | 0x787f67 | 1 | 1 |
| 209 | 0x787f73 | 0x787f83 | 3 | 1 |
| 210 | 0x787f89 | 0x787f95 | 1 | 2 |
| 211 | 0x787f97 | 0x787f97 | 1 | 1 |
| 212 | 0x787f9a | 0x787f9e | 2 | 2 |
| 213 | 0x787fa4 | 0x787faa | 1 | 2 |
| 214 | 0x787fac | 0x787fc5 | 1 | 2 |
| 215 | 0x78838c | 0x7887a2 | 1 | 0 |
| 216 | 0x787fcb | 0x787fe8 | 3 | 2 |
| 217 | 0x787fee | 0x787fee | 1 | 1 |
| 218 | 0x787ff1 | 0x787ffd | 2 | 2 |
| 219 | 0x787fff | 0x788002 | 1 | 1 |
| 220 | 0x788005 | 0x78800a | 2 | 2 |
| 221 | 0x788013 | 0x788016 | 1 | 2 |
| 222 | 0x78801f | 0x788029 | 1 | 1 |
| 223 | 0x788018 | 0x78801d | 1 | 1 |
| 224 | 0x78800c | 0x788011 | 1 | 1 |
| 225 | 0x78802a | 0x788033 | 3 | 2 |
| 226 | 0x78838c | 0x7887a2 | 1 | 0 |
| 227 | 0x788039 | 0x78804f | 1 | 2 |
| 228 | 0x788051 | 0x788060 | 1 | 1 |
| 229 | 0x788063 | 0x78807b | 2 | 2 |
| 230 | 0x78807d | 0x788086 | 1 | 1 |
| 231 | 0x788089 | 0x78809b | 2 | 2 |
| 232 | 0x78809d | 0x7880a1 | 2 | 2 |
| 233 | 0x788105 | 0x78810d | 1 | 1 |
| 234 | 0x7880a3 | 0x7880dc | 1 | 2 |
| 235 | 0x78838c | 0x7887a2 | 1 | 0 |
| 236 | 0x7880e2 | 0x7880f1 | 1 | 2 |
| 237 | 0x7880f3 | 0x788103 | 1 | 1 |
| 238 | 0x78810f | 0x788125 | 3 | 2 |
| 239 | 0x78812d | 0x788139 | 2 | 2 |
| 240 | 0x78813b | 0x78813b | 1 | 1 |
| 241 | 0x78813e | 0x788147 | 2 | 2 |
| 242 | 0x788788 | 0x78878b | 5 | 1 |
| 243 | 0x78878d | 0x788796 | 2 | 2 |
| 244 | 0x78879c | 0x7887a2 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar19` | local | 1 |
| `iStack_38` | local | 6 |
| `iStack_48` | local | 10 |
| `iStack_4c` | local | 10 |
| `iStack_50` | local | 10 |
| `iStack_54` | local | 10 |
| `iStack_58` | local | 10 |
| `iStack_5c` | local | 10 |
| `iVar10` | local | 41 |
| `iVar13` | local | 2 |
| `iVar15` | local | 33 |
| `iVar16` | local | 11 |
| `in_ECX` | local | 1 |
| `piStack_18` | local | 10 |
| `piStack_20` | local | 7 |
| `piStack_24` | local | 13 |
| `piStack_30` | local | 7 |
| `piStack_34` | local | 16 |
| `piVar4` | local | 9 |
| `piVar5` | local | 10 |
| `piVar6` | local | 2 |
| `piVar7` | local | 2 |
| `piVar8` | local | 2 |
| `piVar9` | local | 1 |
| `puVar17` | local | 42 |
| `puVar18` | local | 42 |
| `puVar3` | local | 1 |
| `uStack_1c` | local | 5 |
| `uStack_28` | local | 9 |
| `uStack_2c` | local | 3 |
| `uStack_3c` | local | 13 |
| `uStack_8` | local | 24 |
| `uStack_c` | local | 33 |
| `uVar1` | local | 8 |
| `uVar11` | local | 3 |
| `uVar12` | local | 16 |
| `uVar14` | local | 42 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x785538, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7855b1, 8) |
| call_arg | callee: (ram, 0x7855c3, 8) |
| call_arg | callee: (ram, 0x7855c3, 8) |
| call_arg | callee: (ram, 0x785609, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x78557b, 8) |
| call_arg | callee: (ram, 0x7855b1, 8) |
| call_arg | callee: (ram, 0x7855c3, 8) |
| call_arg | callee: (ram, 0x7855d5, 8) |
| call_arg | callee: (ram, 0x785569, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x784f82, 8) |
| call_arg | callee: (ram, 0x7854e4, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00787995["FUN_00787995"]
    FUN_00791f82_caller["FUN_00791f82"]
    FUN_00791f82_caller --> FUN_00787995
    FUN_00785538_callee["FUN_00785538"]
    FUN_00787995 -->|"call"| FUN_00785538_callee
    FUN_007855b1_callee["FUN_007855b1"]
    FUN_00787995 -->|"call"| FUN_007855b1_callee
    FUN_007855c3_callee["FUN_007855c3"]
    FUN_00787995 -->|"call"| FUN_007855c3_callee
    FUN_007855c3_callee["FUN_007855c3"]
    FUN_00787995 -->|"call"| FUN_007855c3_callee
    FUN_00785609_callee["FUN_00785609"]
    FUN_00787995 -->|"call"| FUN_00785609_callee
    FUN_0078557b_callee["FUN_0078557b"]
    FUN_00787995 -->|"call"| FUN_0078557b_callee
    FUN_007855b1_callee["FUN_007855b1"]
    FUN_00787995 -->|"call"| FUN_007855b1_callee
    FUN_007855c3_callee["FUN_007855c3"]
    FUN_00787995 -->|"call"| FUN_007855c3_callee
    FUN_007855d5_callee["FUN_007855d5"]
    FUN_00787995 -->|"call"| FUN_007855d5_callee
    FUN_00785569_callee["FUN_00785569"]
    FUN_00787995 -->|"call"| FUN_00785569_callee
    FUN_00784f82_callee["FUN_00784f82"]
    FUN_00787995 -->|"call"| FUN_00784f82_callee
    FUN_007854e4_callee["FUN_007854e4"]
    FUN_00787995 -->|"call"| FUN_007854e4_callee
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_00787995 -->|"call"| FUN_00784f26_callee
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_00787995 -->|"call"| FUN_00784f26_callee
    FUN_00784f82_callee["FUN_00784f82"]
    FUN_00787995 -->|"call"| FUN_00784f82_callee
    FUN_007854e4_callee["FUN_007854e4"]
    FUN_00787995 -->|"call"| FUN_007854e4_callee
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_00787995 -->|"call"| FUN_00784f26_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00791f82` | `—` | `0x791f82` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00785538` | `—` | `0x785538` | `0x7879e4` | No | No |  |
| `FUN_007855b1` | `—` | `0x7855b1` | `0x787a11` | No | No |  |
| `FUN_007855c3` | `—` | `0x7855c3` | `0x787a1c` | No | No |  |
| `FUN_007855c3` | `—` | `0x7855c3` | `0x787a2b` | No | No |  |
| `FUN_00785609` | `—` | `0x785609` | `0x787a41` | No | No |  |
| `FUN_0078557b` | `—` | `0x78557b` | `0x787c51` | No | No |  |
| `FUN_007855b1` | `—` | `0x7855b1` | `0x787c60` | No | No |  |
| `FUN_007855c3` | `—` | `0x7855c3` | `0x787c6f` | No | No |  |
| `FUN_007855d5` | `—` | `0x7855d5` | `0x787c7e` | No | No |  |
| `FUN_00785569` | `—` | `0x785569` | `0x787c8d` | No | No |  |
| `FUN_00784f82` | `—` | `0x784f82` | `0x787e04` | No | No |  |
| `FUN_007854e4` | `—` | `0x7854e4` | `0x787e1b` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x787f30` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x787fbb` | No | No |  |
| `FUN_00784f82` | `—` | `0x784f82` | `0x78802c` | No | No |  |
| `FUN_007854e4` | `—` | `0x7854e4` | `0x788042` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x7880cc` | No | No |  |
| `FUN_00784f82` | `—` | `0x784f82` | `0x7881b3` | No | No |  |
| `FUN_007854e4` | `—` | `0x7854e4` | `0x7881d0` | No | No |  |
| `FUN_00784f82` | `—` | `0x784f82` | `0x788219` | No | No |  |
| `FUN_007854e4` | `—` | `0x7854e4` | `0x788233` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x788281` | No | No |  |
| `FUN_007857c5` | `—` | `0x7857c5` | `0x7882ad` | No | No |  |
| `FUN_00784f82` | `—` | `0x784f82` | `0x78832f` | No | No |  |
| `FUN_007854e4` | `—` | `0x7854e4` | `0x788348` | No | No |  |
| `FUN_0078506d` | `—` | `0x78506d` | `0x78837e` | No | No |  |
| `FUN_00784f82` | `—` | `0x784f82` | `0x7883fd` | No | No |  |
| `FUN_007854e4` | `—` | `0x7854e4` | `0x788413` | No | No |  |
| `FUN_0078557b` | `—` | `0x78557b` | `0x78841a` | No | No |  |
| `FUN_007855b1` | `—` | `0x7855b1` | `0x788487` | No | No |  |
| `FUN_007855c3` | `—` | `0x7855c3` | `0x788522` | No | No |  |
| `FUN_007855d5` | `—` | `0x7855d5` | `0x788626` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x791fd0` | FUN_00791f82 | — | UNCONDITIONAL_CALL | Yes | Yes |
